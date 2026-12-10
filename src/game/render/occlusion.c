#include "game/functions.h"

/* C33 0x000015ac: GraBRefrashGraph. ABI state preserved. */
void hss_GraBRefrashGraph(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x000015acu: goto L_000015ac;
    default: hss_fault(entry); return;
    }
L_000015ac: /* 0203 */
    hss_pushn(c, 3);
L_000015ae: /* 8406 */
    c->sp -= 24;
L_000015b0: /* a966 */
    r[6] = (int)(short)r[6];
L_000015b2: /* 5c36 */
    hss_store32(c->sp + 0x0000000cu, r[6]);
L_000015b4: /* a977 */
    r[7] = (int)(short)r[7];
L_000015b6: /* 5c47 */
    hss_store32(c->sp + 0x00000010u, r[7]);
L_000015b8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a50u);
L_000015be: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x02771a5cu);
L_000015c4: /* 1d3b */
    hss_push(c, 0x000015ccu);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_000015cc;
L_000015ca: /* 6c07 */
    r[7] = 0x00000000u;
L_000015cc: /* 6c04 */
    r[4] = 0x00000000u;
L_000015ce: /* 38f4 */
    hss_store16(r[15] + 0x02771a4cu, r[4]);
L_000015d4: /* 6c04 */
    r[4] = 0x00000000u;
L_000015d6: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_000015d8: /* 1e23 */
    goto L_00001820;
L_000015dc: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_000015e2: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_000015e4: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_000015e6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_000015e8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000015ea: /* 3043 */
    r[3] = hss_load32(r[4] + 0x0000000cu);
L_000015ee: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000au);
L_000015f2: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_000015f4: /* 194d */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0000168e; }
    goto L_000015f8;
L_000015f6: /* 6c07 */
    r[7] = 0x00000000u;
L_000015f8: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_000015fa: /* 0907 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_00001608; }
    goto L_000015fe;
L_000015fc: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_000015fe: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_00001600: /* 190b */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00001616; }
    goto L_00001604;
L_00001602: /* 2e04 */
    r[4] = r[0];
L_00001604: /* 1edb */
    goto L_000017bc;
L_00001608: /* 1972 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000004u); /* delay slot */
    if (condition) { goto L_000016ec; }
    goto L_0000160c;
L_0000160a: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_0000160c: /* 1995 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00001738; }
    goto L_00001612;
L_00001610: /* 2e04 */
    r[4] = r[0];
L_00001612: /* 1ed4 */
    goto L_000017bc;
L_00001616: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001618: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0000161a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0000161c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0000161e: /* 3041 */
    r[1] = hss_load32(r[4] + 0x00000010u);
L_00001622: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_00001624: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_00001626: /* 2412 */
    r[2] = hss_load8(r[1] + 0x00000001u);
L_0000162a: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0000162c: /* 1b1d */
    condition = hss_condition(c, 13);
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_00001666; }
    goto L_00001630;
L_0000162e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001630: /* a944 */
    r[4] = (int)(short)r[4];
L_00001632: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_00001634: /* 2c36 */
    r[6] = hss_load16(r[3] + 0x00000008u);
L_00001638: /* 1ca7 */
    hss_push(c, 0x0000163eu);
    hss_LibGetResPicCount(c, 0x0271238au);
L_0000163e: /* a544 */
    r[4] = (unsigned char)r[4];
L_00001640: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_00001642: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001644: /* 0c06 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_00001650; }
L_00001646: /* 5c52 */
    hss_store32(c->sp + 0x00000014u, r[2]);
L_00001648: /* 2434 */
    r[4] = hss_load8(r[3] + 0x0000000au);
L_0000164c: /* 3414 */
    hss_store8(r[1] + 0x00000001u, r[4]);
L_00001650: /* 2415 */
    r[5] = hss_load8(r[1] + 0x00000001u);
L_00001654: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_00001656: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00001662; }
L_00001658: /* 2434 */
    r[4] = hss_load8(r[3] + 0x0000000bu);
L_0000165c: /* 3414 */
    hss_store8(r[1] + 0x00000001u, r[4]);
L_00001660: /* 5c55 */
    hss_store32(c->sp + 0x00000014u, r[5]);
L_00001662: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_00001664: /* 3414 */
    hss_store8(r[1] + 0x00000000u, r[4]);
L_00001666: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0000166c: /* 2e04 */
    r[4] = r[0];
L_0000166e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001670: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_00001672: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001674: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001676: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_00001678: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0000167c: /* a418 */
    r[8] = c->sp;
L_0000167e: /* 6068 */
    r[8] = hss_add(c, r[8], 0x00000006u);
L_00001680: /* a419 */
    r[9] = c->sp;
L_00001682: /* 1d13 */
    hss_push(c, 0x0000168au);
    r[9] = hss_add(c, r[9], 0x00000008u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_0000168a;
L_00001688: /* 6089 */
    r[9] = hss_add(c, r[9], 0x00000008u);
L_0000168a: /* 1e9a */
    goto L_000017c0;
L_0000168e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_00001694: /* 2e05 */
    r[5] = r[0];
L_00001696: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_00001698: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_0000169a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0000169c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0000169e: /* 3056 */
    r[6] = hss_load32(r[5] + 0x00000010u);
L_000016a2: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_000016a4: /* 2e45 */
    r[5] = r[4];
L_000016a6: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_000016a8: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_000016aa: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000001u);
L_000016ae: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000016b0: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_000016b2: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000006u);
L_000016b6: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_000016b8: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000008u);
L_000016bc: /* 5844 */
    hss_store16(c->sp + 0x00000008u, r[4]);
L_000016be: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000000eu);
L_000016c2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000016c4: /* 197b */
    condition = hss_condition(c, 12);
    r[7] = 0x00000001u; /* delay slot */
    if (condition) { goto L_000017bc; }
    goto L_000016ca;
L_000016c8: /* 6c17 */
    r[7] = 0x00000001u;
L_000016ca: /* 20f4 */
    r[4] = (int)(signed char)hss_load8(r[15] + 0x0271cac1u);
L_000016d0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_000016d2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x02771a1cu);
L_000016d8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000016da: /* 3c46 */
    hss_store32(r[4] + 0x00000000u, r[6]);
L_000016dc: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac1u);
L_000016e2: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_000016e4: /* 34f4 */
    hss_store8(r[15] + 0x0271cac1u, r[4]);
L_000016ea: /* 1e69 */
    goto L_000017bc;
L_000016ec: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_000016f2: /* 2e04 */
    r[4] = r[0];
L_000016f4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_000016f6: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_000016f8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_000016fa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000016fc: /* 3040 */
    r[0] = hss_load32(r[4] + 0x00000010u);
L_00001700: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000010u);
L_00001704: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001706: /* 1903 */
    condition = hss_condition(c, 12);
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0000170c; }
    goto L_0000170a;
L_00001708: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_0000170a: /* 1a59 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_000017bc; }
L_0000170c: /* 2c36 */
    r[6] = hss_load16(r[3] + 0x00000008u);
L_00001710: /* 1c3b */
    hss_push(c, 0x00001716u);
    hss_LibGetResPicCount(c, 0x0271238au);
L_00001716: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000001u);
L_0000171a: /* 1d3d */
    hss_push(c, 0x00001722u);
    r[7] = (unsigned char)r[4]; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_00001722;
L_00001720: /* a547 */
    r[7] = (unsigned char)r[4];
L_00001722: /* 3404 */
    hss_store8(r[0] + 0x00000001u, r[4]);
L_00001726: /* a544 */
    r[4] = (unsigned char)r[4];
L_00001728: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_0000172a: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_0000172e: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_00001730: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000008u);
L_00001734: /* 5844 */
    hss_store16(c->sp + 0x00000008u, r[4]);
L_00001736: /* 1e45 */
    goto L_000017c0;
L_00001738: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0000173e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001740: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_00001742: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001744: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001746: /* 3040 */
    r[0] = hss_load32(r[4] + 0x00000010u);
L_0000174a: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_0000174e: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_00001750: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x00000008u);
L_00001754: /* 5846 */
    hss_store16(c->sp + 0x00000008u, r[6]);
L_00001756: /* 2c35 */
    r[5] = hss_load16(r[3] + 0x00000000u);
L_00001758: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0000175a: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a02u);
L_00001760: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_00001762: /* 6504 */
    r[4] = hss_sub(c, r[4], 0x00000010u);
L_00001764: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_00001766: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000002u);
L_0000176a: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_0000176c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a04u);
L_00001772: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_00001774: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_00001776: /* 5846 */
    hss_store16(c->sp + 0x00000008u, r[6]);
L_00001778: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0000177a: /* 6807 */
    hss_sub(c, r[7], 0x00000140u);
L_0000177e: /* 0951 */
    condition = hss_condition(c, 4);
    r[8] = (int)(short)r[6]; /* delay slot */
    if (condition) { goto L_00001820; }
    goto L_00001782;
L_00001780: /* a968 */
    r[8] = (int)(short)r[6];
L_00001782: /* 6b08 */
    hss_sub(c, r[8], 0x000000f0u);
L_00001786: /* 094d */
    condition = hss_condition(c, 4);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_00001820; }
    goto L_0000178a;
L_00001788: /* 2e75 */
    r[5] = r[7];
L_0000178a: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000004u);
L_0000178e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00001790: /* 2e54 */
    r[4] = r[5];
L_00001792: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001794: /* 0d46 */
    condition = hss_condition(c, 6);
    r[5] = r[8]; /* delay slot */
    if (condition) { goto L_00001820; }
    goto L_00001798;
L_00001796: /* 2e85 */
    r[5] = r[8];
L_00001798: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000006u);
L_0000179c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0000179e: /* 2e54 */
    r[4] = r[5];
L_000017a0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000017a2: /* 0c3f */
    condition = hss_condition(c, 6);
    if (condition) { goto L_00001820; }
L_000017a4: /* 2c36 */
    r[6] = hss_load16(r[3] + 0x00000008u);
L_000017a8: /* 2409 */
    r[9] = hss_load8(r[0] + 0x00000001u);
L_000017ac: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_000017b2: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_000017b4: /* 1c76 */
    hss_push(c, 0x000017bau);
    hss_ShowMovieAct(c, 0x027152a4u);
L_000017ba: /* 6c07 */
    r[7] = 0x00000000u;
L_000017bc: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_000017be: /* 1831 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_00001820; }
L_000017c0: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_000017c2: /* 2c35 */
    r[5] = hss_load16(r[3] + 0x00000000u);
L_000017c4: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_000017c6: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_000017c8: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_000017ca: /* 6504 */
    r[4] = hss_sub(c, r[4], 0x00000010u);
L_000017cc: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_000017ce: /* 4c44 */
    r[4] = hss_load16(c->sp + 0x00000008u);
L_000017d0: /* 2c35 */
    r[5] = hss_load16(r[3] + 0x00000002u);
L_000017d4: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_000017d6: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_000017d8: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_000017da: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_000017dc: /* 5844 */
    hss_store16(c->sp + 0x00000008u, r[4]);
L_000017de: /* 4838 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_000017e0: /* 6808 */
    hss_sub(c, r[8], 0x00000140u);
L_000017e4: /* 091e */
    condition = hss_condition(c, 4);
    r[9] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_00001820; }
    goto L_000017e8;
L_000017e6: /* a949 */
    r[9] = (int)(short)r[4];
L_000017e8: /* 6b09 */
    hss_sub(c, r[9], 0x000000f0u);
L_000017ec: /* 091a */
    condition = hss_condition(c, 4);
    r[5] = r[8]; /* delay slot */
    if (condition) { goto L_00001820; }
    goto L_000017f0;
L_000017ee: /* 2e85 */
    r[5] = r[8];
L_000017f0: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000004u);
L_000017f4: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000017f6: /* 2e54 */
    r[4] = r[5];
L_000017f8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000017fa: /* 0d13 */
    condition = hss_condition(c, 6);
    r[5] = r[9]; /* delay slot */
    if (condition) { goto L_00001820; }
    goto L_000017fe;
L_000017fc: /* 2e95 */
    r[5] = r[9];
L_000017fe: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000006u);
L_00001802: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00001804: /* 2e54 */
    r[4] = r[5];
L_00001806: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001808: /* 0c0c */
    condition = hss_condition(c, 6);
    if (condition) { goto L_00001820; }
L_0000180a: /* 2c36 */
    r[6] = hss_load16(r[3] + 0x00000008u);
L_0000180e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_00001814: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_00001816: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_00001818: /* 1dcd */
    hss_push(c, 0x00001820u);
    r[7] = (unsigned short)r[4]; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_00001820;
L_0000181e: /* ad47 */
    r[7] = (unsigned short)r[4];
L_00001820: /* a416 */
    r[6] = c->sp;
L_00001822: /* 1d12 */
    hss_push(c, 0x0000182au);
    r[6] = hss_add(c, r[6], 0x00000004u); /* delay slot */
    hss_GraBFSTraverse(c, 0x0000184au);
    goto L_0000182a;
L_00001828: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0000182a: /* a940 */
    r[0] = (int)(short)r[4];
L_0000182c: /* 6bf0 */
    hss_sub(c, r[0], 0xffffffffu);
L_0000182e: /* 1bd6 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_000015dc; }
    goto L_00001834;
L_00001832: /* 2e04 */
    r[4] = r[0];
L_00001834: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac2u);
L_0000183a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0000183c: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_00001844; }
L_0000183e: /* 1ce9 */
    hss_push(c, 0x00001844u);
    hss_GamReShowActor(c, 0x02708814u);
L_00001844: /* 8006 */
    c->sp += 24;
L_00001846: /* 0243 */
    hss_popn(c, 3);
L_00001848: /* 0640 */
    c->sp += 4;
    return;
    hss_GraBFSTraverse(c, 0x0000184au); return;
}

/* C33 0x0000184a: GraBFSTraverse. ABI state preserved. */
void hss_GraBFSTraverse(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0000184au: goto L_0000184a;
    default: hss_fault(entry); return;
    }
L_0000184a: /* 0203 */
    hss_pushn(c, 3);
L_0000184c: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x02771a44u);
L_00001852: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001854: /* 193e */
    condition = hss_condition(c, 12);
    r[3] = r[6]; /* delay slot */
    if (condition) { goto L_000018d0; }
    goto L_00001858;
L_00001856: /* 2e63 */
    r[3] = r[6];
L_00001858: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x02771a44u);
L_0000185e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00001860: /* 34f4 */
    hss_store8(r[15] + 0x02771a44u, r[4]);
L_00001866: /* 1f2f */
    r[2] = 0x00000000u; /* delay slot */
    goto L_000018c4;
L_00001868: /* 6c02 */
    r[2] = 0x00000000u;
L_0000186a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a58u);
L_00001870: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_00001872: /* 2e05 */
    r[5] = r[0];
L_00001874: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00001876: /* 2e54 */
    r[4] = r[5];
L_00001878: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0000187a: /* 1d59 */
    hss_push(c, 0x00001882u);
    r[6] = r[1]; /* delay slot */
    hss_GraCheckVexShow(c, 0x00001930u);
    goto L_00001882;
L_00001880: /* 2e16 */
    r[6] = r[1];
L_00001882: /* a544 */
    r[4] = (unsigned char)r[4];
L_00001884: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001886: /* 191c */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_000018be; }
    goto L_0000188a;
L_00001888: /* 2e27 */
    r[7] = r[2];
L_0000188a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a58u);
L_00001890: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_00001892: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_00001894: /* 2cf8 */
    r[8] = hss_load16(r[15] + 0x02771a4cu);
L_0000189a: /* 2628 */
    r[8] = hss_sub(c, r[8], r[2]);
L_0000189c: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0000189e: /* 2e06 */
    r[6] = r[0];
L_000018a0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_000018a2: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_000018a4: /* 1dc3 */
    hss_push(c, 0x000018acu);
    r[8] = r[8] << 1; hss_nz(c, r[8]); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_000018ac;
L_000018aa: /* 8c18 */
    r[8] = r[8] << 1; hss_nz(c, r[8]);
L_000018ac: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4cu);
L_000018b2: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_000018b4: /* 38f4 */
    hss_store16(r[15] + 0x02771a4cu, r[4]);
L_000018ba: /* 1f39 */
    r[4] = r[1]; /* delay slot */
    goto L_0000192c;
L_000018bc: /* 2e14 */
    r[4] = r[1];
L_000018be: /* 2e24 */
    r[4] = r[2];
L_000018c0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_000018c2: /* a942 */
    r[2] = (int)(short)r[4];
L_000018c4: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4cu);
L_000018ca: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_000018cc: /* 0dcf */
    condition = hss_condition(c, 6);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_0000186a; }
    goto L_000018d0;
L_000018ce: /* 2e20 */
    r[0] = r[2];
L_000018d0: /* 2832 */
    r[2] = (int)(short)hss_load16(r[3] + 0x00000000u);
L_000018d2: /* 1e26 */
    goto L_0000191e;
L_000018d4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a54u);
L_000018da: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_000018dc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000018de: /* 2851 */
    r[1] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_000018e0: /* 1d26 */
    hss_push(c, 0x000018e8u);
    r[6] = r[1]; /* delay slot */
    hss_GraCheckVexShow(c, 0x00001930u);
    goto L_000018e8;
L_000018e6: /* 2e16 */
    r[6] = r[1];
L_000018e8: /* a544 */
    r[4] = (unsigned char)r[4];
L_000018ea: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000018ec: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_000018f8; }
    goto L_000018f0;
L_000018ee: /* 2e24 */
    r[4] = r[2];
L_000018f0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_000018f2: /* 3834 */
    hss_store16(r[3] + 0x00000000u, r[4]);
L_000018f4: /* 1f1c */
    r[4] = r[1]; /* delay slot */
    goto L_0000192c;
L_000018f6: /* 2e14 */
    r[4] = r[1];
L_000018f8: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4cu);
L_000018fe: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a58u);
L_00001904: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00001906: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001908: /* 3841 */
    hss_store16(r[4] + 0x00000000u, r[1]);
L_0000190a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4cu);
L_00001910: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001912: /* 38f4 */
    hss_store16(r[15] + 0x02771a4cu, r[4]);
L_00001918: /* 2e24 */
    r[4] = r[2];
L_0000191a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0000191c: /* a942 */
    r[2] = (int)(short)r[4];
L_0000191e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4au);
L_00001924: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_00001926: /* 0dd7 */
    condition = hss_condition(c, 6);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_000018d4; }
    goto L_0000192a;
L_00001928: /* 2e25 */
    r[5] = r[2];
L_0000192a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0000192c: /* 0243 */
    hss_popn(c, 3);
L_0000192e: /* 0640 */
    c->sp += 4;
    return;
    hss_GraCheckVexShow(c, 0x00001930u); return;
}

/* C33 0x00001930: GraCheckVexShow. ABI state preserved. */
void hss_GraCheckVexShow(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001930u: goto L_00001930;
    default: hss_fault(entry); return;
    }
L_00001930: /* a966 */
    r[6] = (int)(short)r[6];
L_00001932: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a50u);
L_00001938: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0000193a: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x02771a64u);
L_00001940: /* 2e64 */
    r[4] = r[6];
L_00001942: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001944: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_00001946: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001948: /* 2e46 */
    r[6] = r[4];
L_0000194a: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_0000194c: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_0000194e: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000000bu);
L_00001952: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001954: /* 1b39 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_000019c6; }
    goto L_00001958;
L_00001956: /* 6c04 */
    r[4] = 0x00000000u;
L_00001958: /* 2868 */
    r[8] = (int)(short)hss_load16(r[6] + 0x00000004u);
L_0000195c: /* 6bf8 */
    hss_sub(c, r[8], 0xffffffffu);
L_0000195e: /* 1934 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_000019c6; }
    goto L_00001962;
L_00001960: /* 6c14 */
    r[4] = 0x00000001u;
L_00001962: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a68u);
L_00001968: /* 2e84 */
    r[4] = r[8];
L_0000196a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0000196c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0000196e: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_00001970: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a50u);
L_00001976: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_00001978: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_0000197a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0000197c: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_0000197e: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a50u);
L_00001984: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_00001986: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x02771a64u);
L_0000198c: /* 2e64 */
    r[4] = r[6];
L_0000198e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001990: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_00001992: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001994: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_00001996: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_00001998: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000bu);
L_0000199c: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0000199e: /* 1a08 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_000019ae; }
L_000019a0: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x02771a44u);
L_000019a6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_000019a8: /* 34f4 */
    hss_store8(r[15] + 0x02771a44u, r[4]);
L_000019ae: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a68u);
L_000019b4: /* 2e84 */
    r[4] = r[8];
L_000019b6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_000019b8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000019ba: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_000019be: /* 6bf8 */
    hss_sub(c, r[8], 0xffffffffu);
L_000019c0: /* 1bd5 */
    condition = hss_condition(c, 13);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0000196a; }
    goto L_000019c4;
L_000019c2: /* 2e84 */
    r[4] = r[8];
L_000019c4: /* 6c14 */
    r[4] = 0x00000001u;
L_000019c6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvObjNPC(c, 0x000019c8u); return;
}

/* C33 0x0270a956: GraNewGraph. ABI state preserved. */
void hss_GraNewGraph(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270a956u: goto L_0270a956;
    default: hss_fault(entry); return;
    }
L_0270a956: /* 6c04 */
    r[4] = 0x00000000u;
L_0270a958: /* 38f4 */
    hss_store16(r[15] + 0x02771a5cu, r[4]);
L_0270a95e: /* 38f4 */
    hss_store16(r[15] + 0x02771a5eu, r[4]);
L_0270a964: /* 38f4 */
    hss_store16(r[15] + 0x02771a60u, r[4]);
L_0270a96a: /* 38f4 */
    hss_store16(r[15] + 0x02771a62u, r[4]);
L_0270a970: /* 38f4 */
    hss_store16(r[15] + 0x02771a4au, r[4]);
L_0270a976: /* 6c04 */
    r[4] = 0x00000000u;
L_0270a978: /* 3cf4 */
    hss_store32(r[15] + 0x02771a54u, r[4]);
L_0270a97e: /* 3cf4 */
    hss_store32(r[15] + 0x02771a50u, r[4]);
L_0270a984: /* 3cf4 */
    hss_store32(r[15] + 0x02771a58u, r[4]);
L_0270a98a: /* 38f4 */
    hss_store16(r[15] + 0x02771a4cu, r[4]);
L_0270a990: /* 3cf4 */
    hss_store32(r[15] + 0x02771a64u, r[4]);
L_0270a996: /* 3cf4 */
    hss_store32(r[15] + 0x02771a68u, r[4]);
L_0270a99c: /* 0640 */
    c->sp += 4;
    return;
    hss_GraCreateGraph(c, 0x0270a99eu); return;
}

/* C33 0x0270a99e: GraCreateGraph. ABI state preserved. */
void hss_GraCreateGraph(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270a99eu: goto L_0270a99e;
    default: hss_fault(entry); return;
    }
L_0270a99e: /* 0202 */
    hss_pushn(c, 2);
L_0270a9a0: /* a960 */
    r[0] = (int)(short)r[6];
L_0270a9a2: /* 1d6c */
    hss_push(c, 0x0270a9aau);
    r[2] = (int)(short)r[7]; /* delay slot */
    hss_GraDeleteGraph(c, 0x0270aa7eu);
    goto L_0270a9aa;
L_0270a9a8: /* a972 */
    r[2] = (int)(short)r[7];
L_0270a9aa: /* 38f0 */
    hss_store16(r[15] + 0x02771a5cu, r[0]);
L_0270a9b0: /* 38f2 */
    hss_store16(r[15] + 0x02771a5eu, r[2]);
L_0270a9b6: /* 2e01 */
    r[1] = r[0];
L_0270a9b8: /* 8c11 */
    r[1] = r[1] << 1; hss_nz(c, r[1]);
L_0270a9ba: /* 1d43 */
    hss_push(c, 0x0270a9c2u);
    r[6] = r[1]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270a9c2;
L_0270a9c0: /* 2e16 */
    r[6] = r[1];
L_0270a9c2: /* 3cf4 */
    hss_store32(r[15] + 0x02771a54u, r[4]);
L_0270a9c8: /* 1d3c */
    hss_push(c, 0x0270a9d0u);
    r[6] = r[0]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270a9d0;
L_0270a9ce: /* 2e06 */
    r[6] = r[0];
L_0270a9d0: /* 3cf4 */
    hss_store32(r[15] + 0x02771a50u, r[4]);
L_0270a9d6: /* 1d35 */
    hss_push(c, 0x0270a9deu);
    r[6] = r[1]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270a9de;
L_0270a9dc: /* 2e16 */
    r[6] = r[1];
L_0270a9de: /* 3cf4 */
    hss_store32(r[15] + 0x02771a58u, r[4]);
L_0270a9e4: /* 6d46 */
    r[6] = 0x00000014u;
L_0270a9e6: /* a260 */
    hss_multiply(c, r[0], r[6], 0);
L_0270a9e8: /* a426 */
    r[6] = c->alr;
L_0270a9ea: /* 1c2b */
    hss_push(c, 0x0270a9f0u);
    hss_02700444(c, 0x02700444u);
L_0270a9f0: /* 3cf4 */
    hss_store32(r[15] + 0x02771a64u, r[4]);
L_0270a9f6: /* 2e26 */
    r[6] = r[2];
L_0270a9f8: /* 1d24 */
    hss_push(c, 0x0270aa00u);
    r[6] = r[6] << 2; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270aa00;
L_0270a9fe: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270aa00: /* 2e45 */
    r[5] = r[4];
L_0270aa02: /* 3cf5 */
    hss_store32(r[15] + 0x02771a68u, r[5]);
L_0270aa08: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a54u);
L_0270aa0e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270aa10: /* 1812 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270aa34; }
L_0270aa12: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a50u);
L_0270aa18: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270aa1a: /* 180d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270aa34; }
L_0270aa1c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a58u);
L_0270aa22: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270aa24: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270aa34; }
L_0270aa26: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270aa2c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270aa2e: /* 1903 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[5], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270aa34; }
    goto L_0270aa32;
L_0270aa30: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270aa32: /* 1a21 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270aa74; }
L_0270aa34: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a54u);
L_0270aa3a: /* 1c09 */
    hss_push(c, 0x0270aa40u);
    hss_02700450(c, 0x02700450u);
L_0270aa40: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a50u);
L_0270aa46: /* 1c03 */
    hss_push(c, 0x0270aa4cu);
    hss_02700450(c, 0x02700450u);
L_0270aa4c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a58u);
L_0270aa52: /* 1cfd */
    hss_push(c, 0x0270aa58u);
    hss_02700450(c, 0x02700450u);
L_0270aa58: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a64u);
L_0270aa5e: /* 1cf7 */
    hss_push(c, 0x0270aa64u);
    hss_02700450(c, 0x02700450u);
L_0270aa64: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a68u);
L_0270aa6a: /* 1cf1 */
    hss_push(c, 0x0270aa70u);
    hss_02700450(c, 0x02700450u);
L_0270aa70: /* 1f05 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270aa7a;
L_0270aa72: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aa74: /* 1c52 */
    hss_push(c, 0x0270aa7au);
    hss_GraInitGraph(c, 0x0270ab1cu);
L_0270aa7a: /* 0242 */
    hss_popn(c, 2);
L_0270aa7c: /* 0640 */
    c->sp += 4;
    return;
    hss_GraDeleteGraph(c, 0x0270aa7eu); return;
}

/* C33 0x0270aa7e: GraDeleteGraph. ABI state preserved. */
void hss_GraDeleteGraph(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270aa7eu: goto L_0270aa7e;
    default: hss_fault(entry); return;
    }
L_0270aa7e: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aa80: /* 38f4 */
    hss_store16(r[15] + 0x02771a5cu, r[4]);
L_0270aa86: /* 38f4 */
    hss_store16(r[15] + 0x02771a5eu, r[4]);
L_0270aa8c: /* 38f4 */
    hss_store16(r[15] + 0x02771a60u, r[4]);
L_0270aa92: /* 38f4 */
    hss_store16(r[15] + 0x02771a62u, r[4]);
L_0270aa98: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a54u);
L_0270aa9e: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270aaa0: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270aaac; }
    goto L_0270aaa4;
L_0270aaa2: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aaa4: /* 1cd4 */
    hss_push(c, 0x0270aaaau);
    hss_02700450(c, 0x02700450u);
L_0270aaaa: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aaac: /* 3cf4 */
    hss_store32(r[15] + 0x02771a54u, r[4]);
L_0270aab2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a50u);
L_0270aab8: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270aaba: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270aac6; }
    goto L_0270aabe;
L_0270aabc: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aabe: /* 1cc7 */
    hss_push(c, 0x0270aac4u);
    hss_02700450(c, 0x02700450u);
L_0270aac4: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aac6: /* 3cf4 */
    hss_store32(r[15] + 0x02771a50u, r[4]);
L_0270aacc: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a58u);
L_0270aad2: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270aad4: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270aae0; }
    goto L_0270aad8;
L_0270aad6: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aad8: /* 1cba */
    hss_push(c, 0x0270aadeu);
    hss_02700450(c, 0x02700450u);
L_0270aade: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aae0: /* 3cf4 */
    hss_store32(r[15] + 0x02771a58u, r[4]);
L_0270aae6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a64u);
L_0270aaec: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270aaee: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270aafa; }
    goto L_0270aaf2;
L_0270aaf0: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aaf2: /* 1cad */
    hss_push(c, 0x0270aaf8u);
    hss_02700450(c, 0x02700450u);
L_0270aaf8: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aafa: /* 3cf4 */
    hss_store32(r[15] + 0x02771a64u, r[4]);
L_0270ab00: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a68u);
L_0270ab06: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270ab08: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270ab14; }
    goto L_0270ab0c;
L_0270ab0a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ab0c: /* 1ca0 */
    hss_push(c, 0x0270ab12u);
    hss_02700450(c, 0x02700450u);
L_0270ab12: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ab14: /* 3cf4 */
    hss_store32(r[15] + 0x02771a68u, r[4]);
L_0270ab1a: /* 0640 */
    c->sp += 4;
    return;
    hss_GraInitGraph(c, 0x0270ab1cu); return;
}

/* C33 0x0270ab1c: GraInitGraph. ABI state preserved. */
void hss_GraInitGraph(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ab1cu: goto L_0270ab1c;
    default: hss_fault(entry); return;
    }
L_0270ab1c: /* 0201 */
    hss_pushn(c, 1);
L_0270ab1e: /* 28f0 */
    r[0] = (int)(short)hss_load16(r[15] + 0x02771a5cu);
L_0270ab24: /* 28f1 */
    r[1] = (int)(short)hss_load16(r[15] + 0x02771a5eu);
L_0270ab2a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ab2c: /* 38f4 */
    hss_store16(r[15] + 0x02771a60u, r[4]);
L_0270ab32: /* 38f4 */
    hss_store16(r[15] + 0x02771a62u, r[4]);
L_0270ab38: /* 38f4 */
    hss_store16(r[15] + 0x02771a4au, r[4]);
L_0270ab3e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a54u);
L_0270ab44: /* 6ff7 */
    r[7] = 0x000000ffu;
L_0270ab48: /* 2e08 */
    r[8] = r[0];
L_0270ab4a: /* 1d78 */
    hss_push(c, 0x0270ab52u);
    r[8] = r[8] << 1; hss_nz(c, r[8]); /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270ab52;
L_0270ab50: /* 8c18 */
    r[8] = r[8] << 1; hss_nz(c, r[8]);
L_0270ab52: /* 6d48 */
    r[8] = 0x00000014u;
L_0270ab54: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a64u);
L_0270ab5a: /* a280 */
    hss_multiply(c, r[0], r[8], 0);
L_0270ab5c: /* a428 */
    r[8] = c->alr;
L_0270ab5e: /* 1d6e */
    hss_push(c, 0x0270ab66u);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270ab66;
L_0270ab64: /* 6c07 */
    r[7] = 0x00000000u;
L_0270ab66: /* 6c06 */
    r[6] = 0x00000000u;
L_0270ab68: /* 2a06 */
    hss_sub(c, r[6], r[0]);
L_0270ab6a: /* 0a1a */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270ab9e; }
L_0270ab6c: /* 6ff7 */
    r[7] = 0xffffffffu;
L_0270ab6e: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270ab74: /* 2e64 */
    r[4] = r[6];
L_0270ab76: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ab78: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270ab7a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ab7c: /* 2e48 */
    r[8] = r[4];
L_0270ab7e: /* 2258 */
    r[8] = hss_add(c, r[8], r[5]);
L_0270ab80: /* 2e85 */
    r[5] = r[8];
L_0270ab82: /* 3857 */
    hss_store16(r[5] + 0x00000004u, r[7]);
L_0270ab86: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270ab8c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ab8e: /* 3847 */
    hss_store16(r[4] + 0x00000006u, r[7]);
L_0270ab92: /* 2e64 */
    r[4] = r[6];
L_0270ab94: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ab96: /* a946 */
    r[6] = (int)(short)r[4];
L_0270ab98: /* 2a06 */
    hss_sub(c, r[6], r[0]);
L_0270ab9a: /* 0cea */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270ab6e; }
L_0270ab9c: /* 6c06 */
    r[6] = 0x00000000u;
L_0270ab9e: /* 2a16 */
    hss_sub(c, r[6], r[1]);
L_0270aba0: /* 0b18 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270abd0; }
    goto L_0270aba4;
L_0270aba2: /* 6c04 */
    r[4] = 0x00000000u;
L_0270aba4: /* 6ff7 */
    r[7] = 0xffffffffu;
L_0270aba6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270abac: /* 2e65 */
    r[5] = r[6];
L_0270abae: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270abb0: /* 2e58 */
    r[8] = r[5];
L_0270abb2: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0270abb4: /* 2e84 */
    r[4] = r[8];
L_0270abb6: /* 3847 */
    hss_store16(r[4] + 0x00000000u, r[7]);
L_0270abb8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270abbe: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270abc0: /* 2e64 */
    r[4] = r[6];
L_0270abc2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270abc4: /* 3854 */
    hss_store16(r[5] + 0x00000002u, r[4]);
L_0270abc8: /* a946 */
    r[6] = (int)(short)r[4];
L_0270abca: /* 2a16 */
    hss_sub(c, r[6], r[1]);
L_0270abcc: /* 0ded */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270aba6; }
    goto L_0270abd0;
L_0270abce: /* 6c04 */
    r[4] = 0x00000000u;
L_0270abd0: /* 38f4 */
    hss_store16(r[15] + 0x02771a46u, r[4]);
L_0270abd6: /* 6c14 */
    r[4] = 0x00000001u;
L_0270abd8: /* 0241 */
    hss_popn(c, 1);
L_0270abda: /* 0640 */
    c->sp += 4;
    return;
    hss_GraInsertVex(c, 0x0270abdcu); return;
}

/* C33 0x0270abdc: GraInsertVex. ABI state preserved. */
void hss_GraInsertVex(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270abdcu: goto L_0270abdc;
    default: hss_fault(entry); return;
    }
L_0270abdc: /* 0203 */
    hss_pushn(c, 3);
L_0270abde: /* 8401 */
    c->sp -= 4;
L_0270abe0: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_0270abe2: /* a561 */
    r[1] = (unsigned char)r[6];
L_0270abe4: /* ad72 */
    r[2] = (unsigned short)r[7];
L_0270abe6: /* 1d7e */
    hss_push(c, 0x0270abeeu);
    r[3] = (unsigned short)r[8]; /* delay slot */
    hss_GraGetRealNoteNum(c, 0x0270ace6u);
    goto L_0270abee;
L_0270abec: /* ad83 */
    r[3] = (unsigned short)r[8];
L_0270abee: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a5cu);
L_0270abf4: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_0270abf6: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0270abf8: /* 0974 */
    condition = hss_condition(c, 4);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270ace0; }
    goto L_0270abfc;
L_0270abfa: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270abfc: /* 6c00 */
    r[0] = 0x00000000u;
L_0270abfe: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a60u);
L_0270ac04: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270ac06: /* 0a20 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270ac46; }
L_0270ac08: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270ac0e: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000au);
L_0270ac12: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270ac14: /* 1916 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270ac40; }
    goto L_0270ac18;
L_0270ac16: /* 2e04 */
    r[4] = r[0];
L_0270ac18: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x02771a60u);
L_0270ac1e: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270ac24: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ac26: /* a940 */
    r[0] = (int)(short)r[4];
L_0270ac28: /* 2a60 */
    hss_sub(c, r[0], r[6]);
L_0270ac2a: /* 0b0b */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270ac40; }
    goto L_0270ac2e;
L_0270ac2c: /* 2e04 */
    r[4] = r[0];
L_0270ac2e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ac30: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270ac32: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ac34: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ac36: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000au);
L_0270ac3a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270ac3c: /* 1bf4 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270ac24; }
    goto L_0270ac40;
L_0270ac3e: /* 2e04 */
    r[4] = r[0];
L_0270ac40: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a60u);
L_0270ac46: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270ac48: /* 1a08 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270ac58; }
L_0270ac4a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a60u);
L_0270ac50: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ac52: /* 38f4 */
    hss_store16(r[15] + 0x02771a60u, r[4]);
L_0270ac58: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270ac5e: /* 2e05 */
    r[5] = r[0];
L_0270ac60: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270ac62: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_0270ac64: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270ac66: /* 2e56 */
    r[6] = r[5];
L_0270ac68: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270ac6a: /* 2e64 */
    r[4] = r[6];
L_0270ac6c: /* 3441 */
    hss_store8(r[4] + 0x0000000au, r[1]);
L_0270ac70: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270ac76: /* 2e56 */
    r[6] = r[5];
L_0270ac78: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270ac7a: /* 2e64 */
    r[4] = r[6];
L_0270ac7c: /* 3842 */
    hss_store16(r[4] + 0x00000000u, r[2]);
L_0270ac7e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270ac84: /* 2e56 */
    r[6] = r[5];
L_0270ac86: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270ac88: /* 2e64 */
    r[4] = r[6];
L_0270ac8a: /* 3843 */
    hss_store16(r[4] + 0x00000002u, r[3]);
L_0270ac8e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270ac94: /* 2e56 */
    r[6] = r[5];
L_0270ac96: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270ac98: /* 2e64 */
    r[4] = r[6];
L_0270ac9a: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0270ac9c: /* 3c46 */
    hss_store32(r[4] + 0x0000000cu, r[6]);
L_0270aca0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270aca6: /* 2e56 */
    r[6] = r[5];
L_0270aca8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270acaa: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0270acac: /* 3c64 */
    hss_store32(r[6] + 0x00000010u, r[4]);
L_0270acb0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270acb6: /* 2e56 */
    r[6] = r[5];
L_0270acb8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270acba: /* 2e64 */
    r[4] = r[6];
L_0270acbc: /* 6ff6 */
    r[6] = 0xffffffffu;
L_0270acbe: /* 3846 */
    hss_store16(r[4] + 0x00000004u, r[6]);
L_0270acc2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270acc8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270acca: /* 3856 */
    hss_store16(r[5] + 0x00000006u, r[6]);
L_0270acce: /* 1d25 */
    hss_push(c, 0x0270acd6u);
    r[6] = r[0]; /* delay slot */
    hss_GraOrderTblAdd(c, 0x0270b11cu);
    goto L_0270acd6;
L_0270acd4: /* 2e06 */
    r[6] = r[0];
L_0270acd6: /* 1dfb */
    hss_push(c, 0x0270acdeu);
    r[6] = r[0]; /* delay slot */
    hss_GraMapVexToGraph(c, 0x0270b0d0u);
    goto L_0270acde;
L_0270acdc: /* 2e06 */
    r[6] = r[0];
L_0270acde: /* 2e04 */
    r[4] = r[0];
L_0270ace0: /* 8001 */
    c->sp += 4;
L_0270ace2: /* 0243 */
    hss_popn(c, 3);
L_0270ace4: /* 0640 */
    c->sp += 4;
    return;
    hss_GraGetRealNoteNum(c, 0x0270ace6u); return;
}

/* C33 0x0270ace6: GraGetRealNoteNum. ABI state preserved. */
void hss_GraGetRealNoteNum(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ace6u: goto L_0270ace6;
    default: hss_fault(entry); return;
    }
L_0270ace6: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x02771a60u);
L_0270acec: /* 6c05 */
    r[5] = 0x00000000u;
L_0270acee: /* 2a65 */
    hss_sub(c, r[5], r[6]);
L_0270acf0: /* 0b15 */
    condition = hss_condition(c, 5);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0270ad1a; }
    goto L_0270acf4;
L_0270acf2: /* 2e64 */
    r[4] = r[6];
L_0270acf4: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x02771a64u);
L_0270acfa: /* 2e67 */
    r[7] = r[6];
L_0270acfc: /* 2e54 */
    r[4] = r[5];
L_0270acfe: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ad00: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ad02: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ad04: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_0270ad06: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000au);
L_0270ad0a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270ad0c: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270ad10; }
L_0270ad0e: /* 6416 */
    r[6] = hss_sub(c, r[6], 0x00000001u);
L_0270ad10: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_0270ad12: /* 2a75 */
    hss_sub(c, r[5], r[7]);
L_0270ad14: /* 0df5 */
    condition = hss_condition(c, 6);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270acfe; }
    goto L_0270ad18;
L_0270ad16: /* 2e54 */
    r[4] = r[5];
L_0270ad18: /* 2e64 */
    r[4] = r[6];
L_0270ad1a: /* 0640 */
    c->sp += 4;
    return;
    hss_GraDeleteVex(c, 0x0270ad1cu); return;
}

/* C33 0x0270ad1c: GraDeleteVex. ABI state preserved. */
void hss_GraDeleteVex(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ad1cu: goto L_0270ad1c;
    default: hss_fault(entry); return;
    }
L_0270ad1c: /* 0203 */
    hss_pushn(c, 3);
L_0270ad1e: /* a962 */
    r[2] = (int)(short)r[6];
L_0270ad20: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a60u);
L_0270ad26: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_0270ad28: /* 09d6 */
    condition = hss_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270aed6; }
    goto L_0270ad2e;
L_0270ad2c: /* 2e24 */
    r[4] = r[2];
L_0270ad2e: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270ad34: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ad36: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270ad38: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ad3a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ad3c: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_0270ad40: /* 6bf1 */
    hss_sub(c, r[1], 0xffffffffu);
L_0270ad42: /* 191a */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270ad76; }
    goto L_0270ad46;
L_0270ad44: /* 2e24 */
    r[4] = r[2];
L_0270ad46: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a68u);
L_0270ad4c: /* 2e14 */
    r[4] = r[1];
L_0270ad4e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ad50: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ad52: /* 2843 */
    r[3] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270ad56: /* 2e26 */
    r[6] = r[2];
L_0270ad58: /* 1d6a */
    hss_push(c, 0x0270ad60u);
    r[7] = r[1]; /* delay slot */
    hss_GraDeleteRevArc(c, 0x0270b030u);
    goto L_0270ad60;
L_0270ad5e: /* 2e17 */
    r[7] = r[1];
L_0270ad60: /* 1dcd */
    hss_push(c, 0x0270ad68u);
    r[6] = r[1]; /* delay slot */
    hss_GraReclaimOneAcr(c, 0x0270b4feu);
    goto L_0270ad68;
L_0270ad66: /* 2e16 */
    r[6] = r[1];
L_0270ad68: /* 2e31 */
    r[1] = r[3];
L_0270ad6a: /* 6bf1 */
    hss_sub(c, r[1], 0xffffffffu);
L_0270ad6c: /* 1bed */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270ad46; }
    goto L_0270ad70;
L_0270ad6e: /* 2e24 */
    r[4] = r[2];
L_0270ad70: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270ad76: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ad78: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270ad7a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ad7c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ad7e: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_0270ad82: /* 6bf1 */
    hss_sub(c, r[1], 0xffffffffu);
L_0270ad84: /* 185d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270ae3e; }
L_0270ad86: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a68u);
L_0270ad8c: /* 2e14 */
    r[4] = r[1];
L_0270ad8e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ad90: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ad92: /* 2843 */
    r[3] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270ad96: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270ad98: /* 1db1 */
    hss_push(c, 0x0270ada0u);
    r[6] = r[1]; /* delay slot */
    hss_GraReclaimOneAcr(c, 0x0270b4feu);
    goto L_0270ada0;
L_0270ad9e: /* 2e16 */
    r[6] = r[1];
L_0270ada0: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270ada6: /* 2e04 */
    r[4] = r[0];
L_0270ada8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270adaa: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270adac: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270adae: /* 2e46 */
    r[6] = r[4];
L_0270adb0: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0270adb2: /* 2868 */
    r[8] = (int)(short)hss_load16(r[6] + 0x00000004u);
L_0270adb6: /* 2e81 */
    r[1] = r[8];
L_0270adb8: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a68u);
L_0270adbe: /* 2e14 */
    r[4] = r[1];
L_0270adc0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270adc2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270adc4: /* 2e45 */
    r[5] = r[4];
L_0270adc6: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270adc8: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_0270adca: /* 1b07 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[1], 0xffffffffu); /* delay slot */
    if (condition) { goto L_0270add8; }
    goto L_0270adce;
L_0270adcc: /* 6bf1 */
    hss_sub(c, r[1], 0xffffffffu);
L_0270adce: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0270add2: /* 3864 */
    hss_store16(r[6] + 0x00000004u, r[4]);
L_0270add6: /* 1e1c */
    goto L_0270ae0e;
L_0270add8: /* 191b */
    condition = hss_condition(c, 12);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_0270ae0e; }
    goto L_0270addc;
L_0270adda: /* 2e15 */
    r[5] = r[1];
L_0270addc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270ade2: /* 2e47 */
    r[7] = r[4];
L_0270ade4: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270ade6: /* 2e56 */
    r[6] = r[5];
L_0270ade8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270adea: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270adec: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_0270adee: /* 1810 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270ae0e; }
L_0270adf0: /* 2e18 */
    r[8] = r[1];
L_0270adf2: /* 2e75 */
    r[5] = r[7];
L_0270adf4: /* 2e64 */
    r[4] = r[6];
L_0270adf6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270adf8: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270adfc: /* 6bf1 */
    hss_sub(c, r[1], 0xffffffffu);
L_0270adfe: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270ae0e; }
L_0270ae00: /* 2e16 */
    r[6] = r[1];
L_0270ae02: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270ae04: /* 2e64 */
    r[4] = r[6];
L_0270ae06: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ae08: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270ae0a: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_0270ae0c: /* 1af2 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270adf0; }
L_0270ae0e: /* 6bf8 */
    hss_sub(c, r[8], 0xffffffffu);
L_0270ae10: /* 0f14 */
    condition = hss_condition(c, 7);
    hss_sub(c, r[1], 0xffffffffu); /* delay slot */
    if (condition) { goto L_0270ae38; }
    goto L_0270ae14;
L_0270ae12: /* 6bf1 */
    hss_sub(c, r[1], 0xffffffffu);
L_0270ae14: /* 0f12 */
    condition = hss_condition(c, 7);
    r[5] = r[8]; /* delay slot */
    if (condition) { goto L_0270ae38; }
    goto L_0270ae18;
L_0270ae16: /* 2e85 */
    r[5] = r[8];
L_0270ae18: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a68u);
L_0270ae1e: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270ae20: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270ae22: /* 2e14 */
    r[4] = r[1];
L_0270ae24: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ae26: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270ae28: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_0270ae2c: /* 3854 */
    hss_store16(r[5] + 0x00000002u, r[4]);
L_0270ae30: /* 1d65 */
    hss_push(c, 0x0270ae38u);
    r[6] = r[1]; /* delay slot */
    hss_GraReclaimOneAcr(c, 0x0270b4feu);
    goto L_0270ae38;
L_0270ae36: /* 2e16 */
    r[6] = r[1];
L_0270ae38: /* 2e31 */
    r[1] = r[3];
L_0270ae3a: /* 6bf1 */
    hss_sub(c, r[1], 0xffffffffu);
L_0270ae3c: /* 1aa5 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270ad86; }
L_0270ae3e: /* 1ddd */
    hss_push(c, 0x0270ae46u);
    r[6] = r[2]; /* delay slot */
    hss_GraOrderTblDel(c, 0x0270b1fcu);
    goto L_0270ae46;
L_0270ae44: /* 2e26 */
    r[6] = r[2];
L_0270ae46: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a60u);
L_0270ae4c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270ae4e: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_0270ae50: /* 1a08 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270ae60; }
L_0270ae52: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a60u);
L_0270ae58: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270ae5a: /* 38f4 */
    hss_store16(r[15] + 0x02771a60u, r[4]);
L_0270ae60: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270ae66: /* 2e25 */
    r[5] = r[2];
L_0270ae68: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270ae6a: /* 2225 */
    r[5] = hss_add(c, r[5], r[2]);
L_0270ae6c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270ae6e: /* 2e56 */
    r[6] = r[5];
L_0270ae70: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270ae72: /* 2e64 */
    r[4] = r[6];
L_0270ae74: /* 6c07 */
    r[7] = 0x00000000u;
L_0270ae76: /* 3847 */
    hss_store16(r[4] + 0x00000000u, r[7]);
L_0270ae78: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270ae7e: /* 2e58 */
    r[8] = r[5];
L_0270ae80: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0270ae82: /* 2e84 */
    r[4] = r[8];
L_0270ae84: /* 3847 */
    hss_store16(r[4] + 0x00000002u, r[7]);
L_0270ae88: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270ae8e: /* 2e56 */
    r[6] = r[5];
L_0270ae90: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270ae92: /* 2e64 */
    r[4] = r[6];
L_0270ae94: /* 6ff6 */
    r[6] = 0xffffffffu;
L_0270ae96: /* 3846 */
    hss_store16(r[4] + 0x00000004u, r[6]);
L_0270ae9a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270aea0: /* 2e58 */
    r[8] = r[5];
L_0270aea2: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0270aea4: /* 2e84 */
    r[4] = r[8];
L_0270aea6: /* 3846 */
    hss_store16(r[4] + 0x00000006u, r[6]);
L_0270aeaa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270aeb0: /* 2e56 */
    r[6] = r[5];
L_0270aeb2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270aeb4: /* 2e64 */
    r[4] = r[6];
L_0270aeb6: /* 3847 */
    hss_store16(r[4] + 0x00000008u, r[7]);
L_0270aeba: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270aec0: /* 2e58 */
    r[8] = r[5];
L_0270aec2: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0270aec4: /* 2e84 */
    r[4] = r[8];
L_0270aec6: /* 3447 */
    hss_store8(r[4] + 0x0000000au, r[7]);
L_0270aeca: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270aed0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270aed2: /* 3457 */
    hss_store8(r[5] + 0x0000000bu, r[7]);
L_0270aed6: /* 0243 */
    hss_popn(c, 3);
L_0270aed8: /* 0640 */
    c->sp += 4;
    return;
    hss_GraInsertArc(c, 0x0270aedau); return;
}

/* C33 0x0270aeda: GraInsertArc. ABI state preserved. */
void hss_GraInsertArc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270aedau: goto L_0270aeda;
    default: hss_fault(entry); return;
    }
L_0270aeda: /* 0203 */
    hss_pushn(c, 3);
L_0270aedc: /* a962 */
    r[2] = (int)(short)r[6];
L_0270aede: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270aee4: /* 2e24 */
    r[4] = r[2];
L_0270aee6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270aee8: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270aeea: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270aeec: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270aeee: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_0270aef2: /* 1deb */
    hss_push(c, 0x0270aefau);
    r[1] = (int)(short)r[7]; /* delay slot */
    hss_GraAllotOneArc(c, 0x0270b4ccu);
    goto L_0270aefa;
L_0270aef8: /* a971 */
    r[1] = (int)(short)r[7];
L_0270aefa: /* a948 */
    r[8] = (int)(short)r[4];
L_0270aefc: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0270aefe: /* 0d68 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[0], 0xffffffffu); /* delay slot */
    if (condition) { goto L_0270afce; }
    goto L_0270af02;
L_0270af00: /* 6bf0 */
    hss_sub(c, r[0], 0xffffffffu);
L_0270af02: /* 0f2a */
    condition = hss_condition(c, 7);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_0270af56; }
    goto L_0270af06;
L_0270af04: /* 2e05 */
    r[5] = r[0];
L_0270af06: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270af0c: /* 2e47 */
    r[7] = r[4];
L_0270af0e: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270af10: /* 2e56 */
    r[6] = r[5];
L_0270af12: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270af14: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_0270af18: /* 6bf4 */
    hss_sub(c, r[4], 0xffffffffu);
L_0270af1a: /* 0f15 */
    condition = hss_condition(c, 7);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_0270af44; }
    goto L_0270af1e;
L_0270af1c: /* 2e75 */
    r[5] = r[7];
L_0270af1e: /* 2e64 */
    r[4] = r[6];
L_0270af20: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270af22: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270af24: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_0270af26: /* 1954 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270afce; }
    goto L_0270af2a;
L_0270af28: /* 2e04 */
    r[4] = r[0];
L_0270af2a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270af2c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270af2e: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270af32: /* 2e06 */
    r[6] = r[0];
L_0270af34: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270af36: /* 2e64 */
    r[4] = r[6];
L_0270af38: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270af3a: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270af3e: /* 6bf4 */
    hss_sub(c, r[4], 0xffffffffu);
L_0270af40: /* 09ef */
    condition = hss_condition(c, 4);
    r[7] = r[5]; /* delay slot */
    if (condition) { goto L_0270af1e; }
    goto L_0270af44;
L_0270af42: /* 2e57 */
    r[7] = r[5];
L_0270af44: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a68u);
L_0270af4a: /* 2e04 */
    r[4] = r[0];
L_0270af4c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270af4e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270af50: /* 3848 */
    hss_store16(r[4] + 0x00000002u, r[8]);
L_0270af54: /* 1e0b */
    goto L_0270af6a;
L_0270af56: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270af5c: /* 2e24 */
    r[4] = r[2];
L_0270af5e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270af60: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270af62: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270af64: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270af66: /* 3848 */
    hss_store16(r[4] + 0x00000004u, r[8]);
L_0270af6a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270af70: /* 2e85 */
    r[5] = r[8];
L_0270af72: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270af74: /* 2e56 */
    r[6] = r[5];
L_0270af76: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270af78: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270af7a: /* 3864 */
    hss_store16(r[6] + 0x00000002u, r[4]);
L_0270af7e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270af84: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270af86: /* 3851 */
    hss_store16(r[5] + 0x00000000u, r[1]);
L_0270af88: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270af8e: /* 2e14 */
    r[4] = r[1];
L_0270af90: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270af92: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270af94: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270af96: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270af98: /* 2445 */
    r[5] = hss_load8(r[4] + 0x0000000bu);
L_0270af9c: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_0270af9e: /* 3445 */
    hss_store8(r[4] + 0x0000000bu, r[5]);
L_0270afa2: /* 1c93 */
    hss_push(c, 0x0270afa8u);
    hss_GraAllotOneArc(c, 0x0270b4ccu);
L_0270afa8: /* a948 */
    r[8] = (int)(short)r[4];
L_0270afaa: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0270afac: /* 0d11 */
    condition = hss_condition(c, 6);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_0270afce; }
    goto L_0270afb0;
L_0270afae: /* 2e15 */
    r[5] = r[1];
L_0270afb0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270afb6: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270afb8: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_0270afba: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270afbc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270afbe: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000006u);
L_0270afc2: /* 6bf4 */
    hss_sub(c, r[4], 0xffffffffu);
L_0270afc4: /* 1b07 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270afd2; }
    goto L_0270afc8;
L_0270afc6: /* 2e14 */
    r[4] = r[1];
L_0270afc8: /* 3858 */
    hss_store16(r[5] + 0x00000006u, r[8]);
L_0270afcc: /* 1e20 */
    goto L_0270b00c;
L_0270afce: /* 1f2f */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270b02c;
L_0270afd0: /* 6c04 */
    r[4] = 0x00000000u;
L_0270afd2: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270afd8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270afda: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270afdc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270afde: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270afe0: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_0270afe4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270afe6: /* 0c0b */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270affc; }
L_0270afe8: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a68u);
L_0270afee: /* 2e43 */
    r[3] = r[4];
L_0270aff0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270aff2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270aff4: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270aff8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270affa: /* 0afa */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270afee; }
L_0270affc: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a68u);
L_0270b002: /* 2e34 */
    r[4] = r[3];
L_0270b004: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b006: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b008: /* 3848 */
    hss_store16(r[4] + 0x00000002u, r[8]);
L_0270b00c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270b012: /* 2e85 */
    r[5] = r[8];
L_0270b014: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b016: /* 2e56 */
    r[6] = r[5];
L_0270b018: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270b01a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270b01c: /* 3864 */
    hss_store16(r[6] + 0x00000002u, r[4]);
L_0270b020: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270b026: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b028: /* 3852 */
    hss_store16(r[5] + 0x00000000u, r[2]);
L_0270b02a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270b02c: /* 0243 */
    hss_popn(c, 3);
L_0270b02e: /* 0640 */
    c->sp += 4;
    return;
    hss_GraDeleteRevArc(c, 0x0270b030u); return;
}

/* C33 0x0270b030: GraDeleteRevArc. ABI state preserved. */
void hss_GraDeleteRevArc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b030u: goto L_0270b030;
    default: hss_fault(entry); return;
    }
L_0270b030: /* a977 */
    r[7] = (int)(short)r[7];
L_0270b032: /* 30fb */
    r[11] = hss_load32(r[15] + 0x02771a68u);
L_0270b038: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_0270b03a: /* 22b7 */
    r[7] = hss_add(c, r[7], r[11]);
L_0270b03c: /* 287a */
    r[10] = (int)(short)hss_load16(r[7] + 0x00000000u);
L_0270b03e: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270b044: /* 2ea4 */
    r[4] = r[10];
L_0270b046: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b048: /* 22a4 */
    r[4] = hss_add(c, r[4], r[10]);
L_0270b04a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b04c: /* 2e49 */
    r[9] = r[4];
L_0270b04e: /* 2259 */
    r[9] = hss_add(c, r[9], r[5]);
L_0270b050: /* 2895 */
    r[5] = (int)(short)hss_load16(r[9] + 0x00000006u);
L_0270b054: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270b056: /* 0d3c */
    condition = hss_condition(c, 6);
    r[6] = (int)(short)r[6]; /* delay slot */
    if (condition) { goto L_0270b0ce; }
    goto L_0270b05a;
L_0270b058: /* a966 */
    r[6] = (int)(short)r[6];
L_0270b05a: /* 2e58 */
    r[8] = r[5];
L_0270b05c: /* 2e84 */
    r[4] = r[8];
L_0270b05e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b060: /* 2e47 */
    r[7] = r[4];
L_0270b062: /* 22b7 */
    r[7] = hss_add(c, r[7], r[11]);
L_0270b064: /* 2874 */
    r[4] = (int)(short)hss_load16(r[7] + 0x00000000u);
L_0270b066: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_0270b068: /* 1b07 */
    condition = hss_condition(c, 13);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0270b076; }
    goto L_0270b06c;
L_0270b06a: /* 2e84 */
    r[4] = r[8];
L_0270b06c: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x00000002u);
L_0270b070: /* 3894 */
    hss_store16(r[9] + 0x00000006u, r[4]);
L_0270b074: /* 1e1c */
    goto L_0270b0ac;
L_0270b076: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x02771a68u);
L_0270b07c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b07e: /* 2e47 */
    r[7] = r[4];
L_0270b080: /* 2297 */
    r[7] = hss_add(c, r[7], r[9]);
L_0270b082: /* 2874 */
    r[4] = (int)(short)hss_load16(r[7] + 0x00000000u);
L_0270b084: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_0270b086: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270b094; }
L_0270b088: /* 2e85 */
    r[5] = r[8];
L_0270b08a: /* 2878 */
    r[8] = (int)(short)hss_load16(r[7] + 0x00000002u);
L_0270b08e: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0270b090: /* 0bf6 */
    condition = hss_condition(c, 5);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0270b07c; }
    goto L_0270b094;
L_0270b092: /* 2e84 */
    r[4] = r[8];
L_0270b094: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a68u);
L_0270b09a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b09c: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270b09e: /* 2e84 */
    r[4] = r[8];
L_0270b0a0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b0a2: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270b0a4: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_0270b0a8: /* 3854 */
    hss_store16(r[5] + 0x00000002u, r[4]);
L_0270b0ac: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270b0b2: /* 2ea5 */
    r[5] = r[10];
L_0270b0b4: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b0b6: /* 22a5 */
    r[5] = hss_add(c, r[5], r[10]);
L_0270b0b8: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b0ba: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b0bc: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000000bu);
L_0270b0c0: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270b0c2: /* 3454 */
    hss_store8(r[5] + 0x0000000bu, r[4]);
L_0270b0c6: /* 1d1a */
    hss_push(c, 0x0270b0ceu);
    r[6] = r[8]; /* delay slot */
    hss_GraReclaimOneAcr(c, 0x0270b4feu);
    goto L_0270b0ce;
L_0270b0cc: /* 2e86 */
    r[6] = r[8];
L_0270b0ce: /* 0640 */
    c->sp += 4;
    return;
    hss_GraMapVexToGraph(c, 0x0270b0d0u); return;
}

/* C33 0x0270b0d0: GraMapVexToGraph. ABI state preserved. */
void hss_GraMapVexToGraph(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b0d0u: goto L_0270b0d0;
    default: hss_fault(entry); return;
    }
L_0270b0d0: /* 0200 */
    hss_pushn(c, 0);
L_0270b0d2: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a62u);
L_0270b0d8: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a5eu);
L_0270b0de: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270b0e0: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b0e2: /* 0f04 */
    condition = hss_condition(c, 7);
    r[0] = (int)(short)r[6]; /* delay slot */
    if (condition) { goto L_0270b0ea; }
    goto L_0270b0e6;
L_0270b0e4: /* a960 */
    r[0] = (int)(short)r[6];
L_0270b0e6: /* 1f19 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270b118;
L_0270b0e8: /* 6c04 */
    r[4] = 0x00000000u;
L_0270b0ea: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270b0f0: /* 2e04 */
    r[4] = r[0];
L_0270b0f2: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b0f4: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270b0f6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b0f8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b0fa: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000000cu);
L_0270b0fe: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000du);
L_0270b102: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270b104: /* 1605 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_0270b10e; }
L_0270b106: /* 1dc0 */
    hss_push(c, 0x0270b10eu);
    r[6] = r[0]; /* delay slot */
    hss_GraCreateOutArc(c, 0x0270b28au);
    goto L_0270b10e;
L_0270b10c: /* 2e06 */
    r[6] = r[0];
L_0270b10e: /* 1d3c */
    hss_push(c, 0x0270b116u);
    r[6] = r[0]; /* delay slot */
    hss_GraCreateInArc(c, 0x0270b38au);
    goto L_0270b116;
L_0270b114: /* 2e06 */
    r[6] = r[0];
L_0270b116: /* 6c14 */
    r[4] = 0x00000001u;
L_0270b118: /* 0240 */
    hss_popn(c, 0);
L_0270b11a: /* 0640 */
    c->sp += 4;
    return;
    hss_GraOrderTblAdd(c, 0x0270b11cu); return;
}

/* C33 0x0270b11c: GraOrderTblAdd. ABI state preserved. */
void hss_GraOrderTblAdd(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b11cu: goto L_0270b11c;
    default: hss_fault(entry); return;
    }
L_0270b11c: /* 0203 */
    hss_pushn(c, 3);
L_0270b11e: /* a963 */
    r[3] = (int)(short)r[6];
L_0270b120: /* 6c00 */
    r[0] = 0x00000000u;
L_0270b122: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270b128: /* 2e35 */
    r[5] = r[3];
L_0270b12a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b12c: /* 2235 */
    r[5] = hss_add(c, r[5], r[3]);
L_0270b12e: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b130: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b132: /* 2c52 */
    r[2] = hss_load16(r[5] + 0x00000000u);
L_0270b134: /* 2c57 */
    r[7] = hss_load16(r[5] + 0x00000002u);
L_0270b138: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4au);
L_0270b13e: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270b140: /* 0a20 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270b180; }
L_0270b142: /* 30f1 */
    r[1] = hss_load32(r[15] + 0x02771a54u);
L_0270b148: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x02771a64u);
L_0270b14e: /* 2e48 */
    r[8] = r[4];
L_0270b150: /* 2e04 */
    r[4] = r[0];
L_0270b152: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270b154: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270b156: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270b158: /* 2e64 */
    r[4] = r[6];
L_0270b15a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b15c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270b15e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b160: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_0270b162: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000000u);
L_0270b164: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_0270b168: /* 2a74 */
    hss_sub(c, r[4], r[7]);
L_0270b16a: /* 110b */
    condition = hss_condition(c, 8);
    hss_sub(c, r[4], r[7]); /* delay slot */
    if (condition) { goto L_0270b180; }
    goto L_0270b16e;
L_0270b16c: /* 2a74 */
    hss_sub(c, r[4], r[7]);
L_0270b16e: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270b176; }
    goto L_0270b172;
L_0270b170: /* 2e04 */
    r[4] = r[0];
L_0270b172: /* 2a25 */
    hss_sub(c, r[5], r[2]);
L_0270b174: /* 1006 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_0270b180; }
L_0270b176: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270b178: /* a940 */
    r[0] = (int)(short)r[4];
L_0270b17a: /* 2a80 */
    hss_sub(c, r[0], r[8]);
L_0270b17c: /* 0deb */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270b152; }
    goto L_0270b180;
L_0270b17e: /* 2e04 */
    r[4] = r[0];
L_0270b180: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4au);
L_0270b186: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_0270b188: /* a946 */
    r[6] = (int)(short)r[4];
L_0270b18a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270b18c: /* 1b09 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270b19e; }
    goto L_0270b190;
L_0270b18e: /* 2e04 */
    r[4] = r[0];
L_0270b190: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a54u);
L_0270b196: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270b198: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b19a: /* 3843 */
    hss_store16(r[4] + 0x00000000u, r[3]);
L_0270b19c: /* 1e27 */
    goto L_0270b1ea;
L_0270b19e: /* 2e62 */
    r[2] = r[6];
L_0270b1a0: /* 8c12 */
    r[2] = r[2] << 1; hss_nz(c, r[2]);
L_0270b1a2: /* 1d4f */
    hss_push(c, 0x0270b1aau);
    r[6] = r[2]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270b1aa;
L_0270b1a8: /* 2e26 */
    r[6] = r[2];
L_0270b1aa: /* 2e41 */
    r[1] = r[4];
L_0270b1ac: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270b1ae: /* 1925 */
    condition = hss_condition(c, 12);
    r[0] = r[0] << 1; hss_nz(c, r[0]); /* delay slot */
    if (condition) { goto L_0270b1f8; }
    goto L_0270b1b2;
L_0270b1b0: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_0270b1b2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a54u);
L_0270b1b8: /* 2e16 */
    r[6] = r[1];
L_0270b1ba: /* 2e07 */
    r[7] = r[0];
L_0270b1bc: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270b1be: /* 1d36 */
    hss_push(c, 0x0270b1c6u);
    r[8] = r[2]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270b1c6;
L_0270b1c4: /* 2e28 */
    r[8] = r[2];
L_0270b1c6: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a54u);
L_0270b1cc: /* 2e04 */
    r[4] = r[0];
L_0270b1ce: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b1d0: /* 3843 */
    hss_store16(r[4] + 0x00000000u, r[3]);
L_0270b1d2: /* 6020 */
    r[0] = hss_add(c, r[0], 0x00000002u);
L_0270b1d4: /* 2e06 */
    r[6] = r[0];
L_0270b1d6: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0270b1d8: /* 2e17 */
    r[7] = r[1];
L_0270b1da: /* 1d28 */
    hss_push(c, 0x0270b1e2u);
    r[8] = r[2]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270b1e2;
L_0270b1e0: /* 2e28 */
    r[8] = r[2];
L_0270b1e2: /* 1d35 */
    hss_push(c, 0x0270b1eau);
    r[6] = r[1]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_0270b1ea;
L_0270b1e8: /* 2e16 */
    r[6] = r[1];
L_0270b1ea: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4au);
L_0270b1f0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270b1f2: /* 38f4 */
    hss_store16(r[15] + 0x02771a4au, r[4]);
L_0270b1f8: /* 0243 */
    hss_popn(c, 3);
L_0270b1fa: /* 0640 */
    c->sp += 4;
    return;
    hss_GraOrderTblDel(c, 0x0270b1fcu); return;
}

/* C33 0x0270b1fc: GraOrderTblDel. ABI state preserved. */
void hss_GraOrderTblDel(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b1fcu: goto L_0270b1fc;
    default: hss_fault(entry); return;
    }
L_0270b1fc: /* 6c09 */
    r[9] = 0x00000000u;
L_0270b1fe: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4au);
L_0270b204: /* 2a49 */
    hss_sub(c, r[9], r[4]);
L_0270b206: /* 1332 */
    condition = hss_condition(c, 9);
    r[6] = (int)(short)r[6]; /* delay slot */
    if (condition) { goto L_0270b26a; }
    goto L_0270b20a;
L_0270b208: /* a966 */
    r[6] = (int)(short)r[6];
L_0270b20a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a54u);
L_0270b210: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270b212: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_0270b214: /* 1913 */
    condition = hss_condition(c, 12);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0270b23a; }
    goto L_0270b218;
L_0270b216: /* 2e94 */
    r[4] = r[9];
L_0270b218: /* 2cf7 */
    r[7] = hss_load16(r[15] + 0x02771a4au);
L_0270b21e: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a54u);
L_0270b224: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270b226: /* ad49 */
    r[9] = (unsigned short)r[4];
L_0270b228: /* 2a79 */
    hss_sub(c, r[9], r[7]);
L_0270b22a: /* 131d */
    condition = hss_condition(c, 9);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0270b264; }
    goto L_0270b22e;
L_0270b22c: /* 2e94 */
    r[4] = r[9];
L_0270b22e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270b230: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b232: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270b234: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_0270b236: /* 1bf7 */
    condition = hss_condition(c, 13);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0270b224; }
    goto L_0270b23a;
L_0270b238: /* 2e94 */
    r[4] = r[9];
L_0270b23a: /* 2cf8 */
    r[8] = hss_load16(r[15] + 0x02771a4au);
L_0270b240: /* 2a89 */
    hss_sub(c, r[9], r[8]);
L_0270b242: /* 1311 */
    condition = hss_condition(c, 9);
    r[6] = r[9]; /* delay slot */
    if (condition) { goto L_0270b264; }
    goto L_0270b246;
L_0270b244: /* 2e96 */
    r[6] = r[9];
L_0270b246: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_0270b248: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a54u);
L_0270b24e: /* 2e67 */
    r[7] = r[6];
L_0270b250: /* 6027 */
    r[7] = hss_add(c, r[7], 0x00000002u);
L_0270b252: /* 2e94 */
    r[4] = r[9];
L_0270b254: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270b256: /* 2648 */
    r[8] = hss_sub(c, r[8], r[4]);
L_0270b258: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0270b25a: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270b25c: /* 1de7 */
    hss_push(c, 0x0270b264u);
    r[8] = r[8] << 1; hss_nz(c, r[8]); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270b264;
L_0270b262: /* 8c18 */
    r[8] = r[8] << 1; hss_nz(c, r[8]);
L_0270b264: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4au);
L_0270b26a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a54u);
L_0270b270: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270b272: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b274: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_0270b276: /* 6ff5 */
    r[5] = 0xffffffffu;
L_0270b278: /* 3845 */
    hss_store16(r[4] + 0x00000000u, r[5]);
L_0270b27a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a4au);
L_0270b280: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270b282: /* 38f4 */
    hss_store16(r[15] + 0x02771a4au, r[4]);
L_0270b288: /* 0640 */
    c->sp += 4;
    return;
    hss_GraCreateOutArc(c, 0x0270b28au); return;
}

/* C33 0x0270b28a: GraCreateOutArc. ABI state preserved. */
void hss_GraCreateOutArc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b28au: goto L_0270b28a;
    default: hss_fault(entry); return;
    }
L_0270b28a: /* 0203 */
    hss_pushn(c, 3);
L_0270b28c: /* 8404 */
    c->sp -= 16;
L_0270b28e: /* a961 */
    r[1] = (int)(short)r[6];
L_0270b290: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270b296: /* 2e14 */
    r[4] = r[1];
L_0270b298: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b29a: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270b29c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b29e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b2a0: /* 2c43 */
    r[3] = hss_load16(r[4] + 0x00000000u);
L_0270b2a2: /* 2c42 */
    r[2] = hss_load16(r[4] + 0x00000002u);
L_0270b2a6: /* 5803 */
    hss_store16(c->sp + 0x00000000u, r[3]);
L_0270b2a8: /* a924 */
    r[4] = (int)(short)r[2];
L_0270b2aa: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_0270b2ac: /* a416 */
    r[6] = c->sp;
L_0270b2ae: /* a417 */
    r[7] = c->sp;
L_0270b2b0: /* 2cf8 */
    r[8] = hss_load16(r[15] + 0x0271d348u);
L_0270b2b6: /* 1de1 */
    hss_push(c, 0x0270b2beu);
    r[7] = hss_add(c, r[7], 0x00000002u); /* delay slot */
    hss_Isometric2Tilted(c, 0x0270287cu);
    goto L_0270b2be;
L_0270b2bc: /* 6027 */
    r[7] = hss_add(c, r[7], 0x00000002u);
L_0270b2be: /* 2e16 */
    r[6] = r[1];
L_0270b2c0: /* a417 */
    r[7] = c->sp;
L_0270b2c2: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0270b2c4: /* a418 */
    r[8] = c->sp;
L_0270b2c6: /* 6068 */
    r[8] = hss_add(c, r[8], 0x00000006u);
L_0270b2c8: /* a419 */
    r[9] = c->sp;
L_0270b2ca: /* 1da7 */
    hss_push(c, 0x0270b2d2u);
    r[9] = hss_add(c, r[9], 0x00000008u); /* delay slot */
    hss_GraGetAxByEy(c, 0x0270b61cu);
    goto L_0270b2d2;
L_0270b2d0: /* 6089 */
    r[9] = hss_add(c, r[9], 0x00000008u);
L_0270b2d2: /* 1f53 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0270b378;
L_0270b2d4: /* 6c00 */
    r[0] = 0x00000000u;
L_0270b2d6: /* 194e */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270b372; }
    goto L_0270b2da;
L_0270b2d8: /* 2e04 */
    r[4] = r[0];
L_0270b2da: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270b2e0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b2e2: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270b2e4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b2e6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b2e8: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270b2ea: /* 5855 */
    hss_store16(c->sp + 0x0000000au, r[5]);
L_0270b2ec: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270b2f0: /* 5864 */
    hss_store16(c->sp + 0x0000000cu, r[4]);
L_0270b2f2: /* a944 */
    r[4] = (int)(short)r[4];
L_0270b2f4: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_0270b2f6: /* 093e */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], r[2]); /* delay slot */
    if (condition) { goto L_0270b372; }
    goto L_0270b2fa;
L_0270b2f8: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_0270b2fa: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = (int)(short)r[5]; /* delay slot */
    if (condition) { goto L_0270b304; }
    goto L_0270b2fe;
L_0270b2fc: /* a954 */
    r[4] = (int)(short)r[5];
L_0270b2fe: /* 2a34 */
    hss_sub(c, r[4], r[3]);
L_0270b300: /* 0b3a */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270b374; }
    goto L_0270b304;
L_0270b302: /* 2e04 */
    r[4] = r[0];
L_0270b304: /* 4c45 */
    r[5] = hss_load16(c->sp + 0x00000008u);
L_0270b306: /* 4864 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_0270b308: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0270b30a: /* 0d35 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270b374; }
    goto L_0270b30e;
L_0270b30c: /* 2e04 */
    r[4] = r[0];
L_0270b30e: /* a416 */
    r[6] = c->sp;
L_0270b310: /* 60a6 */
    r[6] = hss_add(c, r[6], 0x0000000au);
L_0270b312: /* a417 */
    r[7] = c->sp;
L_0270b314: /* 2cf8 */
    r[8] = hss_load16(r[15] + 0x0271d348u);
L_0270b31a: /* 1daf */
    hss_push(c, 0x0270b322u);
    r[7] = hss_add(c, r[7], 0x0000000cu); /* delay slot */
    hss_Isometric2Tilted(c, 0x0270287cu);
    goto L_0270b322;
L_0270b320: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_0270b322: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270b328: /* 2e05 */
    r[5] = r[0];
L_0270b32a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b32c: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_0270b32e: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b330: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b332: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270b334: /* 2a34 */
    hss_sub(c, r[4], r[3]);
L_0270b336: /* 0a09 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270b348; }
L_0270b338: /* 4855 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270b33a: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_0270b33c: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b33e: /* 0d1b */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270b374; }
    goto L_0270b342;
L_0270b340: /* 2e04 */
    r[4] = r[0];
L_0270b342: /* 4865 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_0270b344: /* 4814 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_0270b346: /* 1e08 */
    goto L_0270b356;
L_0270b348: /* 4855 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270b34a: /* 4804 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_0270b34c: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b34e: /* 0d13 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270b374; }
    goto L_0270b352;
L_0270b350: /* 2e04 */
    r[4] = r[0];
L_0270b352: /* 4865 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_0270b354: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_0270b356: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b358: /* 0d0d */
    condition = hss_condition(c, 6);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0270b372; }
    goto L_0270b35c;
L_0270b35a: /* 2e16 */
    r[6] = r[1];
L_0270b35c: /* 1ded */
    hss_push(c, 0x0270b364u);
    r[7] = r[0]; /* delay slot */
    hss_GraCheckBeCover(c, 0x0270b53au);
    goto L_0270b364;
L_0270b362: /* 2e07 */
    r[7] = r[0];
L_0270b364: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b366: /* 1906 */
    condition = hss_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0270b372; }
    goto L_0270b36a;
L_0270b368: /* 2e16 */
    r[6] = r[1];
L_0270b36a: /* 1db6 */
    hss_push(c, 0x0270b372u);
    r[7] = r[0]; /* delay slot */
    hss_GraInsertArc(c, 0x0270aedau);
    goto L_0270b372;
L_0270b370: /* 2e07 */
    r[7] = r[0];
L_0270b372: /* 2e04 */
    r[4] = r[0];
L_0270b374: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270b376: /* a940 */
    r[0] = (int)(short)r[4];
L_0270b378: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a60u);
L_0270b37e: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270b380: /* 0dab */
    condition = hss_condition(c, 6);
    hss_sub(c, r[0], r[1]); /* delay slot */
    if (condition) { goto L_0270b2d6; }
    goto L_0270b384;
L_0270b382: /* 2a10 */
    hss_sub(c, r[0], r[1]);
L_0270b384: /* 8004 */
    c->sp += 16;
L_0270b386: /* 0243 */
    hss_popn(c, 3);
L_0270b388: /* 0640 */
    c->sp += 4;
    return;
    hss_GraCreateInArc(c, 0x0270b38au); return;
}

/* C33 0x0270b38a: GraCreateInArc. ABI state preserved. */
void hss_GraCreateInArc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b38au: goto L_0270b38a;
    default: hss_fault(entry); return;
    }
L_0270b38a: /* 0203 */
    hss_pushn(c, 3);
L_0270b38c: /* 8405 */
    c->sp -= 20;
L_0270b38e: /* a962 */
    r[2] = (int)(short)r[6];
L_0270b390: /* 6c01 */
    r[1] = 0x00000000u;
L_0270b392: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270b398: /* 2e24 */
    r[4] = r[2];
L_0270b39a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b39c: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270b39e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b3a0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b3a2: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000000u);
L_0270b3a4: /* 5c45 */
    hss_store32(c->sp + 0x00000010u, r[5]);
L_0270b3a6: /* 2c43 */
    r[3] = hss_load16(r[4] + 0x00000002u);
L_0270b3aa: /* 5805 */
    hss_store16(c->sp + 0x00000000u, r[5]);
L_0270b3ac: /* a934 */
    r[4] = (int)(short)r[3];
L_0270b3ae: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_0270b3b0: /* a416 */
    r[6] = c->sp;
L_0270b3b2: /* a417 */
    r[7] = c->sp;
L_0270b3b4: /* 2cf8 */
    r[8] = hss_load16(r[15] + 0x0271d348u);
L_0270b3ba: /* 1d5f */
    hss_push(c, 0x0270b3c2u);
    r[7] = hss_add(c, r[7], 0x00000002u); /* delay slot */
    hss_Isometric2Tilted(c, 0x0270287cu);
    goto L_0270b3c2;
L_0270b3c0: /* 6027 */
    r[7] = hss_add(c, r[7], 0x00000002u);
L_0270b3c2: /* 1e7a */
    goto L_0270b4b8;
L_0270b3c6: /* 1975 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b4b2; }
    goto L_0270b3cc;
L_0270b3ca: /* 2e14 */
    r[4] = r[1];
L_0270b3cc: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270b3d2: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b3d4: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270b3d6: /* 2e40 */
    r[0] = r[4];
L_0270b3d8: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270b3da: /* 2e04 */
    r[4] = r[0];
L_0270b3dc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b3de: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270b3e2: /* 2e36 */
    r[6] = r[3];
L_0270b3e4: /* 1dee */
    hss_push(c, 0x0270b3ecu);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_0270b3ec;
L_0270b3ea: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_0270b3ec: /* 68a4 */
    hss_sub(c, r[4], 0x0000000au);
L_0270b3ee: /* 0963 */
    condition = hss_condition(c, 4);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b4b4; }
    goto L_0270b3f2;
L_0270b3f0: /* 2e14 */
    r[4] = r[1];
L_0270b3f2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270b3f8: /* 2e05 */
    r[5] = r[0];
L_0270b3fa: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b3fc: /* 3054 */
    r[4] = hss_load32(r[5] + 0x0000000cu);
L_0270b400: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000du);
L_0270b404: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270b406: /* 1757 */
    condition = hss_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b4b4; }
    goto L_0270b40a;
L_0270b408: /* 2e14 */
    r[4] = r[1];
L_0270b40a: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270b40c: /* 5854 */
    hss_store16(c->sp + 0x0000000au, r[4]);
L_0270b40e: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_0270b412: /* 5864 */
    hss_store16(c->sp + 0x0000000cu, r[4]);
L_0270b414: /* a944 */
    r[4] = (int)(short)r[4];
L_0270b416: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0270b418: /* 094d */
    condition = hss_condition(c, 4);
    hss_sub(c, r[3], r[4]); /* delay slot */
    if (condition) { goto L_0270b4b2; }
    goto L_0270b41c;
L_0270b41a: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0270b41c: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270b428; }
L_0270b41e: /* 4854 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270b420: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_0270b422: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b424: /* 0b48 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b4b4; }
    goto L_0270b428;
L_0270b426: /* 2e14 */
    r[4] = r[1];
L_0270b428: /* 2e26 */
    r[6] = r[2];
L_0270b42a: /* 1d86 */
    hss_push(c, 0x0270b432u);
    r[7] = r[1]; /* delay slot */
    hss_GraCheckBeCover(c, 0x0270b53au);
    goto L_0270b432;
L_0270b430: /* 2e17 */
    r[7] = r[1];
L_0270b432: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b434: /* 193f */
    condition = hss_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0270b4b2; }
    goto L_0270b438;
L_0270b436: /* 2e26 */
    r[6] = r[2];
L_0270b438: /* 1d95 */
    hss_push(c, 0x0270b440u);
    r[7] = r[1]; /* delay slot */
    hss_GraIsComplexNexus(c, 0x0270b766u);
    goto L_0270b440;
L_0270b43e: /* 2e17 */
    r[7] = r[1];
L_0270b440: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b442: /* 1b39 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b4b4; }
    goto L_0270b446;
L_0270b444: /* 2e14 */
    r[4] = r[1];
L_0270b446: /* 2e16 */
    r[6] = r[1];
L_0270b448: /* a417 */
    r[7] = c->sp;
L_0270b44a: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0270b44c: /* a418 */
    r[8] = c->sp;
L_0270b44e: /* 6068 */
    r[8] = hss_add(c, r[8], 0x00000006u);
L_0270b450: /* a419 */
    r[9] = c->sp;
L_0270b452: /* 1de3 */
    hss_push(c, 0x0270b45au);
    r[9] = hss_add(c, r[9], 0x00000008u); /* delay slot */
    hss_GraGetAxByEy(c, 0x0270b61cu);
    goto L_0270b45a;
L_0270b458: /* 6089 */
    r[9] = hss_add(c, r[9], 0x00000008u);
L_0270b45a: /* a416 */
    r[6] = c->sp;
L_0270b45c: /* 60a6 */
    r[6] = hss_add(c, r[6], 0x0000000au);
L_0270b45e: /* a417 */
    r[7] = c->sp;
L_0270b460: /* 2cf8 */
    r[8] = hss_load16(r[15] + 0x0271d348u);
L_0270b466: /* 1d09 */
    hss_push(c, 0x0270b46eu);
    r[7] = hss_add(c, r[7], 0x0000000cu); /* delay slot */
    hss_Isometric2Tilted(c, 0x0270287cu);
    goto L_0270b46e;
L_0270b46c: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_0270b46e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270b474: /* 2e15 */
    r[5] = r[1];
L_0270b476: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b478: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_0270b47a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b47c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b47e: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270b480: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_0270b482: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b484: /* 0a09 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270b496; }
L_0270b486: /* 4805 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_0270b488: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_0270b48a: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b48c: /* 0d14 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b4b4; }
    goto L_0270b490;
L_0270b48e: /* 2e14 */
    r[4] = r[1];
L_0270b490: /* 4815 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_0270b492: /* 4864 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_0270b494: /* 1e08 */
    goto L_0270b4a4;
L_0270b496: /* 4805 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_0270b498: /* 4854 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270b49a: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b49c: /* 0d0c */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b4b4; }
    goto L_0270b4a0;
L_0270b49e: /* 2e14 */
    r[4] = r[1];
L_0270b4a0: /* 4815 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_0270b4a2: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_0270b4a4: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b4a6: /* 0d06 */
    condition = hss_condition(c, 6);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0270b4b2; }
    goto L_0270b4aa;
L_0270b4a8: /* 2e16 */
    r[6] = r[1];
L_0270b4aa: /* 1d16 */
    hss_push(c, 0x0270b4b2u);
    r[7] = r[2]; /* delay slot */
    hss_GraInsertArc(c, 0x0270aedau);
    goto L_0270b4b2;
L_0270b4b0: /* 2e27 */
    r[7] = r[2];
L_0270b4b2: /* 2e14 */
    r[4] = r[1];
L_0270b4b4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270b4b6: /* a941 */
    r[1] = (int)(short)r[4];
L_0270b4b8: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a60u);
L_0270b4be: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270b4c0: /* 0d82 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[1], r[2]); /* delay slot */
    if (condition) { goto L_0270b3c6; }
    goto L_0270b4c6;
L_0270b4c4: /* 2a21 */
    hss_sub(c, r[1], r[2]);
L_0270b4c6: /* 8005 */
    c->sp += 20;
L_0270b4c8: /* 0243 */
    hss_popn(c, 3);
L_0270b4ca: /* 0640 */
    c->sp += 4;
    return;
    hss_GraAllotOneArc(c, 0x0270b4ccu); return;
}

/* C33 0x0270b4cc: GraAllotOneArc. ABI state preserved. */
void hss_GraAllotOneArc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b4ccu: goto L_0270b4cc;
    default: hss_fault(entry); return;
    }
L_0270b4cc: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x02771a46u);
L_0270b4d2: /* 6bf6 */
    hss_sub(c, r[6], 0xffffffffu);
L_0270b4d4: /* 190c */
    condition = hss_condition(c, 12);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_0270b4ec; }
    goto L_0270b4d8;
L_0270b4d6: /* 2e65 */
    r[5] = r[6];
L_0270b4d8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270b4de: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b4e0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b4e2: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0270b4e6: /* 38f4 */
    hss_store16(r[15] + 0x02771a46u, r[4]);
L_0270b4ec: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a62u);
L_0270b4f2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270b4f4: /* 38f4 */
    hss_store16(r[15] + 0x02771a62u, r[4]);
L_0270b4fa: /* 2e64 */
    r[4] = r[6];
L_0270b4fc: /* 0640 */
    c->sp += 4;
    return;
    hss_GraReclaimOneAcr(c, 0x0270b4feu); return;
}

/* C33 0x0270b4fe: GraReclaimOneAcr. ABI state preserved. */
void hss_GraReclaimOneAcr(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b4feu: goto L_0270b4fe;
    default: hss_fault(entry); return;
    }
L_0270b4fe: /* a966 */
    r[6] = (int)(short)r[6];
L_0270b500: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270b506: /* 2e65 */
    r[5] = r[6];
L_0270b508: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b50a: /* 2e57 */
    r[7] = r[5];
L_0270b50c: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270b50e: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270b510: /* 3874 */
    hss_store16(r[7] + 0x00000000u, r[4]);
L_0270b512: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a68u);
L_0270b518: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b51a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a46u);
L_0270b520: /* 3854 */
    hss_store16(r[5] + 0x00000002u, r[4]);
L_0270b524: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a62u);
L_0270b52a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270b52c: /* 38f4 */
    hss_store16(r[15] + 0x02771a62u, r[4]);
L_0270b532: /* 38f6 */
    hss_store16(r[15] + 0x02771a46u, r[6]);
L_0270b538: /* 0640 */
    c->sp += 4;
    return;
    hss_GraCheckBeCover(c, 0x0270b53au); return;
}

/* C33 0x0270b53a: GraCheckBeCover. ABI state preserved. */
void hss_GraCheckBeCover(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b53au: goto L_0270b53a;
    default: hss_fault(entry); return;
    }
L_0270b53a: /* 0202 */
    hss_pushn(c, 2);
L_0270b53c: /* a966 */
    r[6] = (int)(short)r[6];
L_0270b53e: /* a977 */
    r[7] = (int)(short)r[7];
L_0270b540: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x02771a64u);
L_0270b546: /* 2e65 */
    r[5] = r[6];
L_0270b548: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b54a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270b54c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b54e: /* 2285 */
    r[5] = hss_add(c, r[5], r[8]);
L_0270b550: /* 2859 */
    r[9] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270b552: /* 2e96 */
    r[6] = r[9];
L_0270b554: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_0270b556: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0270b55a: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_0270b55c: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_0270b55e: /* 2e69 */
    r[9] = r[6];
L_0270b560: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_0270b562: /* 3056 */
    r[6] = hss_load32(r[5] + 0x0000000cu);
L_0270b566: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x00000000u);
L_0270b568: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_0270b56a: /* 2850 */
    r[0] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_0270b56e: /* 2e05 */
    r[5] = r[0];
L_0270b570: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270b572: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x00000002u);
L_0270b576: /* 2e50 */
    r[0] = r[5];
L_0270b578: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_0270b57a: /* 2c6a */
    r[10] = hss_load16(r[6] + 0x00000004u);
L_0270b57e: /* 2c6b */
    r[11] = hss_load16(r[6] + 0x00000006u);
L_0270b582: /* 2e75 */
    r[5] = r[7];
L_0270b584: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b586: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_0270b588: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b58a: /* 2285 */
    r[5] = hss_add(c, r[5], r[8]);
L_0270b58c: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270b58e: /* 2e76 */
    r[6] = r[7];
L_0270b590: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_0270b592: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0270b596: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_0270b598: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_0270b59a: /* 2e67 */
    r[7] = r[6];
L_0270b59c: /* 2647 */
    r[7] = hss_sub(c, r[7], r[4]);
L_0270b59e: /* 3056 */
    r[6] = hss_load32(r[5] + 0x0000000cu);
L_0270b5a2: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x00000000u);
L_0270b5a4: /* 2647 */
    r[7] = hss_sub(c, r[7], r[4]);
L_0270b5a6: /* 2855 */
    r[5] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_0270b5aa: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270b5ac: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x00000002u);
L_0270b5b0: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0270b5b2: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000004u);
L_0270b5b6: /* 2c68 */
    r[8] = hss_load16(r[6] + 0x00000006u);
L_0270b5ba: /* 2e96 */
    r[6] = r[9];
L_0270b5bc: /* 2676 */
    r[6] = hss_sub(c, r[6], r[7]);
L_0270b5be: /* 1b05 */
    condition = hss_condition(c, 13);
    r[0] = hss_sub(c, r[0], r[5]); /* delay slot */
    if (condition) { goto L_0270b5c8; }
    goto L_0270b5c2;
L_0270b5c0: /* 2650 */
    r[0] = hss_sub(c, r[0], r[5]);
L_0270b5c2: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270b5c8; }
L_0270b5c4: /* 1f2a */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0270b618;
L_0270b5c6: /* 6c14 */
    r[4] = 0x00000001u;
L_0270b5c8: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270b5ca: /* 0d0e */
    condition = hss_condition(c, 6);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270b5e6; }
    goto L_0270b5ce;
L_0270b5cc: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270b5ce: /* 0d05 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[6], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270b5d8; }
    goto L_0270b5d2;
L_0270b5d0: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270b5d2: /* 2e41 */
    r[1] = r[4];
L_0270b5d4: /* 1f14 */
    r[2] = r[8]; /* delay slot */
    goto L_0270b5fc;
L_0270b5d6: /* 2e82 */
    r[2] = r[8];
L_0270b5d8: /* 0d07 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270b5e6; }
    goto L_0270b5dc;
L_0270b5da: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270b5dc: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[6], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270b5e4; }
    goto L_0270b5e0;
L_0270b5de: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270b5e0: /* 1f0d */
    r[1] = r[4]; /* delay slot */
    goto L_0270b5fa;
L_0270b5e2: /* 2e41 */
    r[1] = r[4];
L_0270b5e4: /* 080c */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270b5fc; }
L_0270b5e6: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270b5e8: /* 0d05 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[6], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270b5f2; }
    goto L_0270b5ec;
L_0270b5ea: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270b5ec: /* 2ea1 */
    r[1] = r[10];
L_0270b5ee: /* 1f07 */
    r[2] = r[8]; /* delay slot */
    goto L_0270b5fc;
L_0270b5f0: /* 2e82 */
    r[2] = r[8];
L_0270b5f2: /* 0905 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270b5fc; }
    goto L_0270b5f6;
L_0270b5f4: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270b5f6: /* 0803 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270b5fc; }
L_0270b5f8: /* 2ea1 */
    r[1] = r[10];
L_0270b5fa: /* 2eb2 */
    r[2] = r[11];
L_0270b5fc: /* 1ce2 */
    hss_push(c, 0x0270b602u);
    hss_0271a3c4(c, 0x0271a3c4u);
L_0270b602: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_0270b604: /* 0a09 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270b616; }
L_0270b606: /* 1ddd */
    hss_push(c, 0x0270b60eu);
    r[6] = r[0]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_0270b60e;
L_0270b60c: /* 2e06 */
    r[6] = r[0];
L_0270b60e: /* 2e45 */
    r[5] = r[4];
L_0270b610: /* 2a25 */
    hss_sub(c, r[5], r[2]);
L_0270b612: /* 0d03 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270b618; }
    goto L_0270b616;
L_0270b614: /* 6c14 */
    r[4] = 0x00000001u;
L_0270b616: /* 6c04 */
    r[4] = 0x00000000u;
L_0270b618: /* 0242 */
    hss_popn(c, 2);
L_0270b61a: /* 0640 */
    c->sp += 4;
    return;
    hss_GraGetAxByEy(c, 0x0270b61cu); return;
}

/* C33 0x0270b61c: GraGetAxByEy. ABI state preserved. */
void hss_GraGetAxByEy(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b61cu: goto L_0270b61c;
    default: hss_fault(entry); return;
    }
L_0270b61c: /* 0203 */
    hss_pushn(c, 3);
L_0270b61e: /* 8405 */
    c->sp -= 20;
L_0270b620: /* 5c37 */
    hss_store32(c->sp + 0x0000000cu, r[7]);
L_0270b622: /* 2e83 */
    r[3] = r[8];
L_0270b624: /* 5c49 */
    hss_store32(c->sp + 0x00000010u, r[9]);
L_0270b626: /* a962 */
    r[2] = (int)(short)r[6];
L_0270b628: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270b62e: /* 2e20 */
    r[0] = r[2];
L_0270b630: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270b632: /* 2220 */
    r[0] = hss_add(c, r[0], r[2]);
L_0270b634: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270b636: /* 2e05 */
    r[5] = r[0];
L_0270b638: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b63a: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270b63c: /* 5804 */
    hss_store16(c->sp + 0x00000000u, r[4]);
L_0270b63e: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_0270b642: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_0270b644: /* a416 */
    r[6] = c->sp;
L_0270b646: /* a417 */
    r[7] = c->sp;
L_0270b648: /* 2cf8 */
    r[8] = hss_load16(r[15] + 0x0271d348u);
L_0270b64e: /* 1d15 */
    hss_push(c, 0x0270b656u);
    r[7] = hss_add(c, r[7], 0x00000002u); /* delay slot */
    hss_Isometric2Tilted(c, 0x0270287cu);
    goto L_0270b656;
L_0270b654: /* 6027 */
    r[7] = hss_add(c, r[7], 0x00000002u);
L_0270b656: /* 6c0a */
    r[10] = 0x00000000u;
L_0270b658: /* 2eab */
    r[11] = r[10];
L_0270b65a: /* 582a */
    hss_store16(c->sp + 0x00000004u, r[10]);
L_0270b65c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270b662: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270b664: /* 3004 */
    r[4] = hss_load32(r[0] + 0x0000000cu);
L_0270b668: /* 2e49 */
    r[9] = r[4];
L_0270b66a: /* 6109 */
    r[9] = hss_add(c, r[9], 0x00000010u);
L_0270b66c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000du);
L_0270b670: /* 2a4a */
    hss_sub(c, r[10], r[4]);
L_0270b672: /* 133e */
    condition = hss_condition(c, 9);
    r[1] = r[10]; /* delay slot */
    if (condition) { goto L_0270b6ee; }
    goto L_0270b676;
L_0270b674: /* 2ea1 */
    r[1] = r[10];
L_0270b676: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a64u);
L_0270b67c: /* 2e25 */
    r[5] = r[2];
L_0270b67e: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b680: /* 2225 */
    r[5] = hss_add(c, r[5], r[2]);
L_0270b682: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b684: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270b686: /* 3054 */
    r[4] = hss_load32(r[5] + 0x0000000cu);
L_0270b68a: /* 2440 */
    r[0] = hss_load8(r[4] + 0x0000000du);
L_0270b68e: /* 2e14 */
    r[4] = r[1];
L_0270b690: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b692: /* 2e48 */
    r[8] = r[4];
L_0270b694: /* 2298 */
    r[8] = hss_add(c, r[8], r[9]);
L_0270b696: /* 2ea4 */
    r[4] = r[10];
L_0270b698: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b69a: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_0270b69c: /* 2087 */
    r[7] = (int)(signed char)hss_load8(r[8] + 0x00000001u);
L_0270b6a0: /* 2045 */
    r[5] = (int)(signed char)hss_load8(r[4] + 0x00000001u);
L_0270b6a4: /* 2a57 */
    hss_sub(c, r[7], r[5]);
L_0270b6a6: /* 0908 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[7], r[5]); /* delay slot */
    if (condition) { goto L_0270b6b6; }
    goto L_0270b6aa;
L_0270b6a8: /* 2a57 */
    hss_sub(c, r[7], r[5]);
L_0270b6aa: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270b6b8; }
L_0270b6ac: /* 2085 */
    r[5] = (int)(signed char)hss_load8(r[8] + 0x00000000u);
L_0270b6ae: /* 2044 */
    r[4] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_0270b6b0: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b6b2: /* 0b04 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b6ba; }
    goto L_0270b6b6;
L_0270b6b4: /* 2e14 */
    r[4] = r[1];
L_0270b6b6: /* 2e1a */
    r[10] = r[1];
L_0270b6b8: /* 2e14 */
    r[4] = r[1];
L_0270b6ba: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b6bc: /* 2e48 */
    r[8] = r[4];
L_0270b6be: /* 2298 */
    r[8] = hss_add(c, r[8], r[9]);
L_0270b6c0: /* 2eb4 */
    r[4] = r[11];
L_0270b6c2: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b6c4: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_0270b6c6: /* 2087 */
    r[7] = (int)(signed char)hss_load8(r[8] + 0x00000000u);
L_0270b6c8: /* 2045 */
    r[5] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_0270b6ca: /* 2a57 */
    hss_sub(c, r[7], r[5]);
L_0270b6cc: /* 090a */
    condition = hss_condition(c, 4);
    hss_sub(c, r[7], r[5]); /* delay slot */
    if (condition) { goto L_0270b6e0; }
    goto L_0270b6d0;
L_0270b6ce: /* 2a57 */
    hss_sub(c, r[7], r[5]);
L_0270b6d0: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270b6e2; }
L_0270b6d2: /* 2085 */
    r[5] = (int)(signed char)hss_load8(r[8] + 0x00000001u);
L_0270b6d6: /* 2044 */
    r[4] = (int)(signed char)hss_load8(r[4] + 0x00000001u);
L_0270b6da: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b6dc: /* 0b04 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b6e4; }
    goto L_0270b6e0;
L_0270b6de: /* 2e14 */
    r[4] = r[1];
L_0270b6e0: /* 2e1b */
    r[11] = r[1];
L_0270b6e2: /* 2e14 */
    r[4] = r[1];
L_0270b6e4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270b6e6: /* a541 */
    r[1] = (unsigned char)r[4];
L_0270b6e8: /* 2a01 */
    hss_sub(c, r[1], r[0]);
L_0270b6ea: /* 15d3 */
    condition = hss_condition(c, 10);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b690; }
    goto L_0270b6ee;
L_0270b6ec: /* 2e14 */
    r[4] = r[1];
L_0270b6ee: /* 2ea0 */
    r[0] = r[10];
L_0270b6f0: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270b6f2: /* 2290 */
    r[0] = hss_add(c, r[0], r[9]);
L_0270b6f4: /* 2004 */
    r[4] = (int)(signed char)hss_load8(r[0] + 0x00000000u);
L_0270b6f6: /* 4c07 */
    r[7] = hss_load16(c->sp + 0x00000000u);
L_0270b6f8: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270b6fa: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_0270b6fc: /* 3854 */
    hss_store16(r[5] + 0x00000000u, r[4]);
L_0270b6fe: /* 2eb5 */
    r[5] = r[11];
L_0270b700: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270b702: /* 2295 */
    r[5] = hss_add(c, r[5], r[9]);
L_0270b704: /* 2054 */
    r[4] = (int)(signed char)hss_load8(r[5] + 0x00000001u);
L_0270b708: /* 4c16 */
    r[6] = hss_load16(c->sp + 0x00000002u);
L_0270b70a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270b70c: /* 3834 */
    hss_store16(r[3] + 0x00000000u, r[4]);
L_0270b70e: /* a944 */
    r[4] = (int)(short)r[4];
L_0270b710: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_0270b712: /* 2004 */
    r[4] = (int)(signed char)hss_load8(r[0] + 0x00000001u);
L_0270b716: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270b718: /* 5844 */
    hss_store16(c->sp + 0x00000008u, r[4]);
L_0270b71a: /* 2054 */
    r[4] = (int)(signed char)hss_load8(r[5] + 0x00000000u);
L_0270b71c: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270b71e: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_0270b720: /* a411 */
    r[1] = c->sp;
L_0270b722: /* 6041 */
    r[1] = hss_add(c, r[1], 0x00000004u);
L_0270b724: /* 2e16 */
    r[6] = r[1];
L_0270b726: /* a417 */
    r[7] = c->sp;
L_0270b728: /* 2cf8 */
    r[8] = hss_load16(r[15] + 0x0271d348u);
L_0270b72e: /* 1dbe */
    hss_push(c, 0x0270b736u);
    r[7] = hss_add(c, r[7], 0x00000006u); /* delay slot */
    hss_027028ae(c, 0x027028aeu);
    goto L_0270b736;
L_0270b734: /* 6067 */
    r[7] = hss_add(c, r[7], 0x00000006u);
L_0270b736: /* 2004 */
    r[4] = (int)(signed char)hss_load8(r[0] + 0x00000000u);
L_0270b738: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_0270b73a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b73c: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_0270b73e: /* 2e16 */
    r[6] = r[1];
L_0270b740: /* a417 */
    r[7] = c->sp;
L_0270b742: /* 2cf8 */
    r[8] = hss_load16(r[15] + 0x0271d348u);
L_0270b748: /* 1db1 */
    hss_push(c, 0x0270b750u);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_027028ae(c, 0x027028aeu);
    goto L_0270b750;
L_0270b74e: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_0270b750: /* 4c46 */
    r[6] = hss_load16(c->sp + 0x00000008u);
L_0270b752: /* a965 */
    r[5] = (int)(short)r[6];
L_0270b754: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0270b756: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270b758: /* 0e02 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270b75c; }
L_0270b75a: /* 4c36 */
    r[6] = hss_load16(c->sp + 0x00000006u);
L_0270b75c: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_0270b75e: /* 3846 */
    hss_store16(r[4] + 0x00000000u, r[6]);
L_0270b760: /* 8005 */
    c->sp += 20;
L_0270b762: /* 0243 */
    hss_popn(c, 3);
L_0270b764: /* 0640 */
    c->sp += 4;
    return;
    hss_GraIsComplexNexus(c, 0x0270b766u); return;
}

/* C33 0x0270b766: GraIsComplexNexus. ABI state preserved. */
void hss_GraIsComplexNexus(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b766u: goto L_0270b766;
    default: hss_fault(entry); return;
    }
L_0270b766: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a64u);
L_0270b76c: /* 2e64 */
    r[4] = r[6];
L_0270b76e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b770: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270b772: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b774: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b776: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_0270b77a: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270b77c: /* 0d16 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270b7a8; }
    goto L_0270b780;
L_0270b77e: /* 6c04 */
    r[4] = 0x00000000u;
L_0270b780: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a68u);
L_0270b786: /* 2e54 */
    r[4] = r[5];
L_0270b788: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b78a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270b78c: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270b78e: /* 2a74 */
    hss_sub(c, r[4], r[7]);
L_0270b790: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270b798; }
    goto L_0270b794;
L_0270b792: /* 2e54 */
    r[4] = r[5];
L_0270b794: /* 1f0a */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0270b7a8;
L_0270b796: /* 6c14 */
    r[4] = 0x00000001u;
L_0270b798: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270b79a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270b79c: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270b7a0: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270b7a2: /* 0bf3 */
    condition = hss_condition(c, 5);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270b788; }
    goto L_0270b7a6;
L_0270b7a4: /* 2e54 */
    r[4] = r[5];
L_0270b7a6: /* 6c04 */
    r[4] = 0x00000000u;
L_0270b7a8: /* 0640 */
    c->sp += 4;
    return;
    hss_Com_Main(c, 0x0270b7aau); return;
}
