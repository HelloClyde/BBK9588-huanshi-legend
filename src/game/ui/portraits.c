#include "game/functions.h"

/* C33 0x027162e8: ShowPlayerState. ABI state preserved. */
void hss_ShowPlayerState(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027162e8u: goto L_027162e8;
    default: hss_fault(entry); return;
    }
L_027162e8: /* 0203 */
    hss_pushn(c, 3);
L_027162ea: /* 8415 */
    c->sp -= 84;
L_027162ec: /* a560 */
    r[0] = (unsigned char)r[6];
L_027162ee: /* 6d46 */
    r[6] = 0x000000d4u;
L_027162f2: /* 1d97 */
    hss_push(c, 0x027162fau);
    r[1] = 0x00000000u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027162fa;
L_027162f8: /* 6c01 */
    r[1] = 0x00000000u;
L_027162fa: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_027162fc: /* 6d56 */
    r[6] = 0x000000d5u;
L_02716300: /* 1c90 */
    hss_push(c, 0x02716306u);
    hss_ConGetRes(c, 0x02712424u);
L_02716306: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02716308: /* 6d66 */
    r[6] = 0x000000d6u;
L_0271630c: /* 1c8a */
    hss_push(c, 0x02716312u);
    hss_ConGetRes(c, 0x02712424u);
L_02716312: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_02716314: /* 6d76 */
    r[6] = 0x000000d7u;
L_02716318: /* 1c84 */
    hss_push(c, 0x0271631eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271631e: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_02716320: /* 6d86 */
    r[6] = 0x000000d8u;
L_02716324: /* 1c7e */
    hss_push(c, 0x0271632au);
    hss_ConGetRes(c, 0x02712424u);
L_0271632a: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_0271632c: /* 6d96 */
    r[6] = 0x000000d9u;
L_02716330: /* 1c78 */
    hss_push(c, 0x02716336u);
    hss_ConGetRes(c, 0x02712424u);
L_02716336: /* 5d34 */
    hss_store32(c->sp + 0x0000004cu, r[4]);
L_02716338: /* 6da6 */
    r[6] = 0x000000dau;
L_0271633c: /* 1c72 */
    hss_push(c, 0x02716342u);
    hss_ConGetRes(c, 0x02712424u);
L_02716342: /* 5d44 */
    hss_store32(c->sp + 0x00000050u, r[4]);
L_02716344: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02716346: /* 6fa6 */
    r[6] = 0x000000bau;
L_0271634a: /* 2e17 */
    r[7] = r[1];
L_0271634c: /* 2e18 */
    r[8] = r[1];
L_0271634e: /* 1d7e */
    hss_push(c, 0x02716356u);
    r[9] = r[1]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_02716356;
L_02716354: /* 2e19 */
    r[9] = r[1];
L_02716356: /* 6c36 */
    r[6] = 0x00000003u;
L_02716358: /* 1d38 */
    hss_push(c, 0x02716360u);
    r[7] = r[1]; /* delay slot */
    hss_027013cc(c, 0x027013ccu);
    goto L_02716360;
L_0271635e: /* 2e17 */
    r[7] = r[1];
L_02716360: /* 2e16 */
    r[6] = r[1];
L_02716362: /* 1d6e */
    hss_push(c, 0x0271636au);
    r[7] = r[1]; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_0271636a;
L_02716368: /* 2e17 */
    r[7] = r[1];
L_0271636a: /* 6fb6 */
    r[6] = 0x000000bbu;
L_0271636e: /* 1c59 */
    hss_push(c, 0x02716374u);
    hss_ConGetRes(c, 0x02712424u);
L_02716374: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716376: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0271637a: /* 2e05 */
    r[5] = r[0];
L_0271637c: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0271637e: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02716380: /* 2e52 */
    r[2] = r[5];
L_02716382: /* 8c52 */
    r[2] = r[2] << 5; hss_nz(c, r[2]);
L_02716384: /* 2202 */
    r[2] = hss_add(c, r[2], r[0]);
L_02716386: /* 2e23 */
    r[3] = r[2];
L_02716388: /* 8c23 */
    r[3] = r[3] << 2; hss_nz(c, r[3]);
L_0271638a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271638c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271638e: /* 2e38 */
    r[8] = r[3];
L_02716390: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d394u);
L_02716396: /* 2258 */
    r[8] = hss_add(c, r[8], r[5]);
L_02716398: /* 1d2e */
    hss_push(c, 0x027163a0u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_027163a0;
L_0271639e: /* 2e19 */
    r[9] = r[1];
L_027163a0: /* 6fc6 */
    r[6] = 0x000000bcu;
L_027163a4: /* 1d3e */
    hss_push(c, 0x027163acu);
    r[2] = r[3]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027163ac;
L_027163aa: /* 2e32 */
    r[2] = r[3];
L_027163ac: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027163ae: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027163b2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_027163b8: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_027163ba: /* 2424 */
    r[4] = hss_load8(r[2] + 0x0000001au);
L_027163be: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027163c0: /* a415 */
    r[5] = c->sp;
L_027163c2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027163c4: /* 2e54 */
    r[4] = r[5];
L_027163c6: /* 6c15 */
    r[5] = 0x00000001u;
L_027163c8: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027163ca: /* 3048 */
    r[8] = hss_load32(r[4] + 0x0000004cu);
L_027163ce: /* 1d13 */
    hss_push(c, 0x027163d6u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_027163d6;
L_027163d4: /* 2e19 */
    r[9] = r[1];
L_027163d6: /* 6fd6 */
    r[6] = 0x000000bdu;
L_027163da: /* 1c23 */
    hss_push(c, 0x027163e0u);
    hss_ConGetRes(c, 0x02712424u);
L_027163e0: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027163e2: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027163e6: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000019u);
L_027163ea: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027163ec: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027163ee: /* a415 */
    r[5] = c->sp;
L_027163f0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027163f2: /* 2e54 */
    r[4] = r[5];
L_027163f4: /* 6c15 */
    r[5] = 0x00000001u;
L_027163f6: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027163f8: /* 3048 */
    r[8] = hss_load32(r[4] + 0x0000000cu);
L_027163fc: /* 1dfc */
    hss_push(c, 0x02716404u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716404;
L_02716402: /* 2e19 */
    r[9] = r[1];
L_02716404: /* a410 */
    r[0] = c->sp;
L_02716406: /* 6200 */
    r[0] = hss_add(c, r[0], 0x00000020u);
L_02716408: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c090u);
L_0271640e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716410: /* 2e34 */
    r[4] = r[3];
L_02716412: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d3a8u);
L_02716418: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271641a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0271641c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271641e: /* 2e54 */
    r[4] = r[5];
L_02716420: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02716422: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02716426: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02716428: /* 1d6f */
    hss_push(c, 0x02716430u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716430;
L_0271642e: /* 2e06 */
    r[6] = r[0];
L_02716430: /* 6ff6 */
    r[6] = 0x000000bfu;
L_02716434: /* 1cf6 */
    hss_push(c, 0x0271643au);
    hss_ConGetRes(c, 0x02712424u);
L_0271643a: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0271643c: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716440: /* 6c14 */
    r[4] = 0x00000001u;
L_02716442: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716444: /* 2e08 */
    r[8] = r[0];
L_02716446: /* 1dd7 */
    hss_push(c, 0x0271644eu);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_0271644e;
L_0271644c: /* 2e19 */
    r[9] = r[1];
L_0271644e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c098u);
L_02716454: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02716456: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000018u);
L_0271645a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271645c: /* 1d55 */
    hss_push(c, 0x02716464u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716464;
L_02716462: /* 2e06 */
    r[6] = r[0];
L_02716464: /* 6fe6 */
    r[6] = 0x000000beu;
L_02716468: /* 1cdc */
    hss_push(c, 0x0271646eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271646e: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716470: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716474: /* 6c14 */
    r[4] = 0x00000001u;
L_02716476: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716478: /* 2e08 */
    r[8] = r[0];
L_0271647a: /* 1dbd */
    hss_push(c, 0x02716482u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716482;
L_02716480: /* 2e19 */
    r[9] = r[1];
L_02716482: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c098u);
L_02716488: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_0271648a: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000028u);
L_0271648e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02716490: /* 1d3b */
    hss_push(c, 0x02716498u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716498;
L_02716496: /* 2e06 */
    r[6] = r[0];
L_02716498: /* 6c06 */
    r[6] = 0x000000c0u;
L_0271649c: /* 1cc2 */
    hss_push(c, 0x027164a2u);
    hss_ConGetRes(c, 0x02712424u);
L_027164a2: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027164a4: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027164a8: /* 6c14 */
    r[4] = 0x00000001u;
L_027164aa: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027164ac: /* 2e08 */
    r[8] = r[0];
L_027164ae: /* 1da3 */
    hss_push(c, 0x027164b6u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_027164b6;
L_027164b4: /* 2e19 */
    r[9] = r[1];
L_027164b6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c09cu);
L_027164bc: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027164be: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000076u);
L_027164c2: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027164c4: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000074u);
L_027164c8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027164ca: /* 1d1e */
    hss_push(c, 0x027164d2u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027164d2;
L_027164d0: /* 2e06 */
    r[6] = r[0];
L_027164d2: /* 6c16 */
    r[6] = 0x000000c1u;
L_027164d6: /* 1ca5 */
    hss_push(c, 0x027164dcu);
    hss_ConGetRes(c, 0x02712424u);
L_027164dc: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027164de: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027164e2: /* 6c15 */
    r[5] = 0x00000001u;
L_027164e4: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027164e6: /* 2e08 */
    r[8] = r[0];
L_027164e8: /* 1d86 */
    hss_push(c, 0x027164f0u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_027164f0;
L_027164ee: /* 2e19 */
    r[9] = r[1];
L_027164f0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c098u);
L_027164f6: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027164f8: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000078u);
L_027164fc: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027164fe: /* 1d04 */
    hss_push(c, 0x02716506u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716506;
L_02716504: /* 2e06 */
    r[6] = r[0];
L_02716506: /* 6c26 */
    r[6] = 0x000000c2u;
L_0271650a: /* 1c8b */
    hss_push(c, 0x02716510u);
    hss_ConGetRes(c, 0x02712424u);
L_02716510: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716512: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716516: /* 6c15 */
    r[5] = 0x00000001u;
L_02716518: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_0271651a: /* 2e08 */
    r[8] = r[0];
L_0271651c: /* 1d6c */
    hss_push(c, 0x02716524u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716524;
L_02716522: /* 2e19 */
    r[9] = r[1];
L_02716524: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c098u);
L_0271652a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271652c: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000002au);
L_02716530: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02716532: /* 1dea */
    hss_push(c, 0x0271653au);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0271653a;
L_02716538: /* 2e06 */
    r[6] = r[0];
L_0271653a: /* 6c36 */
    r[6] = 0x000000c3u;
L_0271653e: /* 1c71 */
    hss_push(c, 0x02716544u);
    hss_ConGetRes(c, 0x02712424u);
L_02716544: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716546: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0271654a: /* 6c15 */
    r[5] = 0x00000001u;
L_0271654c: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_0271654e: /* 2e08 */
    r[8] = r[0];
L_02716550: /* 1d52 */
    hss_push(c, 0x02716558u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716558;
L_02716556: /* 2e19 */
    r[9] = r[1];
L_02716558: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c098u);
L_0271655e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716560: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000060u);
L_02716564: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02716566: /* 1dd0 */
    hss_push(c, 0x0271656eu);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0271656e;
L_0271656c: /* 2e06 */
    r[6] = r[0];
L_0271656e: /* 6c46 */
    r[6] = 0x000000c4u;
L_02716572: /* 1c57 */
    hss_push(c, 0x02716578u);
    hss_ConGetRes(c, 0x02712424u);
L_02716578: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0271657a: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0271657e: /* 6c15 */
    r[5] = 0x00000001u;
L_02716580: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02716582: /* 2e08 */
    r[8] = r[0];
L_02716584: /* 1d38 */
    hss_push(c, 0x0271658cu);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_0271658c;
L_0271658a: /* 2e19 */
    r[9] = r[1];
L_0271658c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c098u);
L_02716592: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716594: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000062u);
L_02716598: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271659a: /* 1db6 */
    hss_push(c, 0x027165a2u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027165a2;
L_027165a0: /* 2e06 */
    r[6] = r[0];
L_027165a2: /* 6c56 */
    r[6] = 0x000000c5u;
L_027165a6: /* 1c3d */
    hss_push(c, 0x027165acu);
    hss_ConGetRes(c, 0x02712424u);
L_027165ac: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027165ae: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027165b2: /* 6c15 */
    r[5] = 0x00000001u;
L_027165b4: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027165b6: /* 2e08 */
    r[8] = r[0];
L_027165b8: /* 1d1e */
    hss_push(c, 0x027165c0u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_027165c0;
L_027165be: /* 2e19 */
    r[9] = r[1];
L_027165c0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c098u);
L_027165c6: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027165c8: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000002cu);
L_027165cc: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027165ce: /* 1d9c */
    hss_push(c, 0x027165d6u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027165d6;
L_027165d4: /* 2e06 */
    r[6] = r[0];
L_027165d6: /* 6c66 */
    r[6] = 0x000000c6u;
L_027165da: /* 1c23 */
    hss_push(c, 0x027165e0u);
    hss_ConGetRes(c, 0x02712424u);
L_027165e0: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027165e2: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027165e6: /* 6c15 */
    r[5] = 0x00000001u;
L_027165e8: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027165ea: /* 2e08 */
    r[8] = r[0];
L_027165ec: /* 1d04 */
    hss_push(c, 0x027165f4u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_027165f4;
L_027165f2: /* 2e19 */
    r[9] = r[1];
L_027165f4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c090u);
L_027165fa: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027165fc: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d3a8u);
L_02716602: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02716604: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000038u);
L_02716608: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271660a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d3a8u);
L_02716610: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02716612: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000034u);
L_02716616: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02716618: /* 1d77 */
    hss_push(c, 0x02716620u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716620;
L_0271661e: /* 2e06 */
    r[6] = r[0];
L_02716620: /* 6c76 */
    r[6] = 0x000000c7u;
L_02716624: /* 1cfe */
    hss_push(c, 0x0271662au);
    hss_ConGetRes(c, 0x02712424u);
L_0271662a: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0271662c: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716630: /* 6c15 */
    r[5] = 0x00000001u;
L_02716632: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02716634: /* 2e08 */
    r[8] = r[0];
L_02716636: /* 1ddf */
    hss_push(c, 0x0271663eu);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_0271663e;
L_0271663c: /* 2e19 */
    r[9] = r[1];
L_0271663e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c098u);
L_02716644: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716646: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000002eu);
L_0271664a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271664c: /* 1d5d */
    hss_push(c, 0x02716654u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716654;
L_02716652: /* 2e06 */
    r[6] = r[0];
L_02716654: /* 6c86 */
    r[6] = 0x000000c8u;
L_02716658: /* 1ce4 */
    hss_push(c, 0x0271665eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271665e: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716660: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716664: /* 6c15 */
    r[5] = 0x00000001u;
L_02716666: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02716668: /* 2e08 */
    r[8] = r[0];
L_0271666a: /* 1dc5 */
    hss_push(c, 0x02716672u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716672;
L_02716670: /* 2e19 */
    r[9] = r[1];
L_02716672: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c090u);
L_02716678: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271667a: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x0000006eu);
L_0271667e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02716680: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x0000006cu);
L_02716684: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02716686: /* 1d40 */
    hss_push(c, 0x0271668eu);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0271668e;
L_0271668c: /* 2e06 */
    r[6] = r[0];
L_0271668e: /* 6c96 */
    r[6] = 0x000000c9u;
L_02716692: /* 1cc7 */
    hss_push(c, 0x02716698u);
    hss_ConGetRes(c, 0x02712424u);
L_02716698: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0271669a: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0271669e: /* 6c15 */
    r[5] = 0x00000001u;
L_027166a0: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027166a2: /* 2e08 */
    r[8] = r[0];
L_027166a4: /* 1da8 */
    hss_push(c, 0x027166acu);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_027166ac;
L_027166aa: /* 2e19 */
    r[9] = r[1];
L_027166ac: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c090u);
L_027166b2: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027166b4: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x00000072u);
L_027166b8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027166ba: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x00000070u);
L_027166be: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027166c0: /* 1d23 */
    hss_push(c, 0x027166c8u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027166c8;
L_027166c6: /* 2e06 */
    r[6] = r[0];
L_027166c8: /* 6ca6 */
    r[6] = 0x000000cau;
L_027166cc: /* 1caa */
    hss_push(c, 0x027166d2u);
    hss_ConGetRes(c, 0x02712424u);
L_027166d2: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027166d4: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027166d8: /* 6c15 */
    r[5] = 0x00000001u;
L_027166da: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027166dc: /* 2e08 */
    r[8] = r[0];
L_027166de: /* 1d8b */
    hss_push(c, 0x027166e6u);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_027166e6;
L_027166e4: /* 2e19 */
    r[9] = r[1];
L_027166e6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c098u);
L_027166ec: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027166ee: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000058u);
L_027166f2: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027166f4: /* 1d09 */
    hss_push(c, 0x027166fcu);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027166fc;
L_027166fa: /* 2e06 */
    r[6] = r[0];
L_027166fc: /* 6cb6 */
    r[6] = 0x000000cbu;
L_02716700: /* 1c90 */
    hss_push(c, 0x02716706u);
    hss_ConGetRes(c, 0x02712424u);
L_02716706: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716708: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0271670c: /* 6c15 */
    r[5] = 0x00000001u;
L_0271670e: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02716710: /* 2e08 */
    r[8] = r[0];
L_02716712: /* 1d71 */
    hss_push(c, 0x0271671au);
    r[9] = r[1]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_0271671a;
L_02716718: /* 2e19 */
    r[9] = r[1];
L_0271671a: /* 2e16 */
    r[6] = r[1];
L_0271671c: /* 1d56 */
    hss_push(c, 0x02716724u);
    r[7] = r[1]; /* delay slot */
    hss_027013cc(c, 0x027013ccu);
    goto L_02716724;
L_02716722: /* 2e17 */
    r[7] = r[1];
L_02716724: /* 6c36 */
    r[6] = 0x00000003u;
L_02716726: /* 1d8c */
    hss_push(c, 0x0271672eu);
    r[7] = r[1]; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_0271672e;
L_0271672c: /* 2e17 */
    r[7] = r[1];
L_0271672e: /* 8015 */
    c->sp += 84;
L_02716730: /* 0243 */
    hss_popn(c, 3);
L_02716732: /* 0640 */
    c->sp += 4;
    return;
    hss_PlayerState(c, 0x02716734u); return;
}

/* C33 0x02716734: PlayerState. ABI state preserved. */
void hss_PlayerState(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02716734u: goto L_02716734;
    default: hss_fault(entry); return;
    }
L_02716734: /* 0203 */
    hss_pushn(c, 3);
L_02716736: /* 8406 */
    c->sp -= 24;
L_02716738: /* 6c14 */
    r[4] = 0x00000001u;
L_0271673a: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02716740: /* 6c03 */
    r[3] = 0x00000000u;
L_02716742: /* 5c53 */
    hss_store32(c->sp + 0x00000014u, r[3]);
L_02716744: /* 24f2 */
    r[2] = hss_load8(r[15] + 0x0271cabfu);
L_0271674a: /* 1ded */
    hss_push(c, 0x02716752u);
    r[6] = r[3]; /* delay slot */
    hss_02700928(c, 0x02700928u);
    goto L_02716752;
L_02716750: /* 2e36 */
    r[6] = r[3];
L_02716752: /* 1dc9 */
    hss_push(c, 0x0271675au);
    r[6] = r[2]; /* delay slot */
    hss_ShowPlayerState(c, 0x027162e8u);
    goto L_0271675a;
L_02716758: /* 2e26 */
    r[6] = r[2];
L_0271675a: /* a416 */
    r[6] = c->sp;
L_0271675c: /* 1d2e */
    hss_push(c, 0x02716764u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_02716764;
L_02716762: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02716764: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02716766: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02716768: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02716776; }
L_0271676a: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_0271676e: /* 1994 */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02716898; }
    goto L_02716774;
L_02716772: /* 2e24 */
    r[4] = r[2];
L_02716774: /* 1ef3 */
    goto L_0271675a;
L_02716776: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02716778: /* 6934 */
    hss_sub(c, r[4], 0x00000013u);
L_0271677a: /* 1988 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000013u); /* delay slot */
    if (condition) { goto L_0271688c; }
    goto L_02716780;
L_0271677e: /* 6934 */
    hss_sub(c, r[4], 0x00000013u);
L_02716780: /* 0910 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_027167a0; }
    goto L_02716784;
L_02716782: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02716784: /* 1973 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0271686a; }
    goto L_02716788;
L_02716786: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02716788: /* 0907 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000011u); /* delay slot */
    if (condition) { goto L_02716796; }
    goto L_0271678c;
L_0271678a: /* 6914 */
    hss_sub(c, r[4], 0x00000011u);
L_0271678c: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0271678e: /* 1917 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_027169be; }
    goto L_02716794;
L_02716792: /* 6c14 */
    r[4] = 0x00000001u;
L_02716794: /* 1ee3 */
    goto L_0271675a;
L_02716796: /* 1970 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000012u); /* delay slot */
    if (condition) { goto L_02716876; }
    goto L_0271679a;
L_02716798: /* 6924 */
    hss_sub(c, r[4], 0x00000012u);
L_0271679a: /* 1974 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02716882; }
    goto L_0271679e;
L_0271679c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271679e: /* 1ede */
    goto L_0271675a;
L_027167a0: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_027167a4: /* 193b */
    condition = hss_condition(c, 12);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_0271681a; }
    goto L_027167a8;
L_027167a6: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_027167a8: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_027167ac: /* 0908 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_027167bc; }
    goto L_027167b0;
L_027167ae: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_027167b0: /* 180f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027167ce; }
L_027167b2: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_027167b6: /* 1929 */
    condition = hss_condition(c, 12);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_02716808; }
    goto L_027167ba;
L_027167b8: /* 2e35 */
    r[5] = r[3];
L_027167ba: /* 1ed0 */
    goto L_0271675a;
L_027167bc: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_027167c0: /* 1940 */
    condition = hss_condition(c, 12);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_02716840; }
    goto L_027167c4;
L_027167c2: /* 2e25 */
    r[5] = r[2];
L_027167c4: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_027167c8: /* 1922 */
    condition = hss_condition(c, 12);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_0271680c; }
    goto L_027167cc;
L_027167ca: /* 2e35 */
    r[5] = r[3];
L_027167cc: /* 1ec7 */
    goto L_0271675a;
L_027167ce: /* 2e24 */
    r[4] = r[2];
L_027167d0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027167d2: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027167d4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027167d6: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027167d8: /* 2e40 */
    r[0] = r[4];
L_027167da: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_027167dc: /* 2e04 */
    r[4] = r[0];
L_027167de: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027167e4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027167e6: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000058u);
L_027167ea: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027167ec: /* 19b7 */
    condition = hss_condition(c, 12);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    if (condition) { goto L_0271675a; }
    goto L_027167f0;
L_027167ee: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027167f0: /* 2e06 */
    r[6] = r[0];
L_027167f2: /* 2e37 */
    r[7] = r[3];
L_027167f4: /* 1d0f */
    hss_push(c, 0x027167fcu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GamDrvAddOdd(c, 0x02704816u);
    goto L_027167fc;
L_027167fa: /* 6c18 */
    r[8] = 0x00000001u;
L_027167fc: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000058u);
L_02716800: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02716802: /* 3404 */
    hss_store8(r[0] + 0x00000058u, r[4]);
L_02716806: /* 1ea6 */
    goto L_02716752;
L_02716808: /* 1f03 */
    r[5] = hss_add(c, r[5], 0x00000003u); /* delay slot */
    goto L_0271680e;
L_0271680a: /* 6035 */
    r[5] = hss_add(c, r[5], 0x00000003u);
L_0271680c: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_0271680e: /* 2e54 */
    r[4] = r[5];
L_02716810: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_02716812: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02716814: /* 2e54 */
    r[4] = r[5];
L_02716816: /* 1fa2 */
    r[3] = (unsigned char)r[4]; /* delay slot */
    goto L_0271675a;
L_02716818: /* a543 */
    r[3] = (unsigned char)r[4];
L_0271681a: /* 19a0 */
    condition = hss_condition(c, 12);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_0271675a; }
    goto L_0271681e;
L_0271681c: /* 2e25 */
    r[5] = r[2];
L_0271681e: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02716820: /* 2e54 */
    r[4] = r[5];
L_02716822: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716824: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02716826: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716828: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271682a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271682c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02716832: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02716834: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x0000000au);
L_02716838: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271683a: /* 1890 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271675a; }
L_0271683c: /* 1f8b */
    r[2] = (unsigned char)r[5]; /* delay slot */
    goto L_02716752;
L_0271683e: /* a552 */
    r[2] = (unsigned char)r[5];
L_02716840: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02716842: /* 6895 */
    hss_sub(c, r[5], 0x00000009u);
L_02716844: /* 098b */
    condition = hss_condition(c, 4);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0271675a; }
    goto L_02716848;
L_02716846: /* 2e54 */
    r[4] = r[5];
L_02716848: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271684a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271684c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0271684e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02716850: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716852: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02716858: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271685a: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x0000000au);
L_0271685e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716860: /* 187c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271675a; }
L_02716864: /* 1f76 */
    r[2] = (unsigned char)r[5]; /* delay slot */
    goto L_02716752;
L_02716868: /* a552 */
    r[2] = (unsigned char)r[5];
L_0271686a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271686c: /* 34f4 */
    hss_store8(r[15] + 0x0271cc68u, r[4]);
L_02716872: /* 1e73 */
    goto L_0271675a;
L_02716876: /* 6c04 */
    r[4] = 0x00000000u;
L_02716878: /* 34f4 */
    hss_store8(r[15] + 0x0271cc69u, r[4]);
L_0271687e: /* 1e6d */
    goto L_0271675a;
L_02716882: /* 34f4 */
    hss_store8(r[15] + 0x0271cc6au, r[4]);
L_02716888: /* 1e68 */
    goto L_0271675a;
L_0271688c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271688e: /* 34f4 */
    hss_store8(r[15] + 0x0271cc6bu, r[4]);
L_02716894: /* 1e62 */
    goto L_0271675a;
L_02716898: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271689a: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0271689c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0271689e: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027168a0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027168a2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027168a8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027168aa: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000058u);
L_027168ae: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027168b0: /* 1854 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271675a; }
L_027168b4: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_027168b6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027168b8: /* a544 */
    r[4] = (unsigned char)r[4];
L_027168ba: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_027168bc: /* 7074 */
    r[4] = r[4] & 0x00000007u; hss_nz(c, r[4]);
L_027168be: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_027168c0: /* 1754 */
    condition = hss_condition(c, 11);
    hss_sub(c, r[3], 0x00000001u); /* delay slot */
    if (condition) { goto L_02716968; }
    goto L_027168c4;
L_027168c2: /* 6813 */
    hss_sub(c, r[3], 0x00000001u);
L_027168c4: /* 6cc6 */
    r[6] = 0x000000ccu;
L_027168c8: /* 1cac */
    hss_push(c, 0x027168ceu);
    hss_ConGetRes(c, 0x02712424u);
L_027168ce: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027168d0: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027168d4: /* 6db6 */
    r[6] = 0x000000dbu;
L_027168d8: /* 1ca4 */
    hss_push(c, 0x027168deu);
    hss_ConGetRes(c, 0x02712424u);
L_027168de: /* 2e06 */
    r[6] = r[0];
L_027168e0: /* 2e17 */
    r[7] = r[1];
L_027168e2: /* 2e48 */
    r[8] = r[4];
L_027168e4: /* 1d67 */
    hss_push(c, 0x027168ecu);
    r[9] = 0x00000000u; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_027168ec;
L_027168ea: /* 6c09 */
    r[9] = 0x00000000u;
L_027168ec: /* 6cd6 */
    r[6] = 0x000000cdu;
L_027168f0: /* 1c98 */
    hss_push(c, 0x027168f6u);
    hss_ConGetRes(c, 0x02712424u);
L_027168f6: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027168f8: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027168fc: /* 6dc6 */
    r[6] = 0x000000dcu;
L_02716900: /* 1c90 */
    hss_push(c, 0x02716906u);
    hss_ConGetRes(c, 0x02712424u);
L_02716906: /* 2e06 */
    r[6] = r[0];
L_02716908: /* 2e17 */
    r[7] = r[1];
L_0271690a: /* 2e48 */
    r[8] = r[4];
L_0271690c: /* 1d53 */
    hss_push(c, 0x02716914u);
    r[9] = 0x00000000u; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_02716914;
L_02716912: /* 6c09 */
    r[9] = 0x00000000u;
L_02716914: /* 6ce6 */
    r[6] = 0x000000ceu;
L_02716918: /* 1c84 */
    hss_push(c, 0x0271691eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271691e: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716920: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716924: /* 6dd6 */
    r[6] = 0x000000ddu;
L_02716928: /* 1c7c */
    hss_push(c, 0x0271692eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271692e: /* 2e06 */
    r[6] = r[0];
L_02716930: /* 2e17 */
    r[7] = r[1];
L_02716932: /* 2e48 */
    r[8] = r[4];
L_02716934: /* 1d3f */
    hss_push(c, 0x0271693cu);
    r[9] = 0x00000000u; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_0271693c;
L_0271693a: /* 6c09 */
    r[9] = 0x00000000u;
L_0271693c: /* 6cf6 */
    r[6] = 0x000000cfu;
L_02716940: /* 1c70 */
    hss_push(c, 0x02716946u);
    hss_ConGetRes(c, 0x02712424u);
L_02716946: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716948: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0271694c: /* 6de6 */
    r[6] = 0x000000deu;
L_02716950: /* 1c68 */
    hss_push(c, 0x02716956u);
    hss_ConGetRes(c, 0x02712424u);
L_02716956: /* 2e06 */
    r[6] = r[0];
L_02716958: /* 2e17 */
    r[7] = r[1];
L_0271695a: /* 2e48 */
    r[8] = r[4];
L_0271695c: /* 1d2b */
    hss_push(c, 0x02716964u);
    r[9] = 0x00000000u; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_02716964;
L_02716962: /* 6c09 */
    r[9] = 0x00000000u;
L_02716964: /* 1efa */
    goto L_0271675a;
L_02716968: /* 1910 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[3], 0x00000001u); /* delay slot */
    if (condition) { goto L_02716988; }
    goto L_0271696c;
L_0271696a: /* 6813 */
    hss_sub(c, r[3], 0x00000001u);
L_0271696c: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[3], 0x00000002u); /* delay slot */
    if (condition) { goto L_02716978; }
    goto L_02716970;
L_0271696e: /* 6823 */
    hss_sub(c, r[3], 0x00000002u);
L_02716970: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02716972: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02716982; }
L_02716974: /* 1ef2 */
    goto L_0271675a;
L_02716978: /* 190b */
    condition = hss_condition(c, 12);
    hss_sub(c, r[3], 0x00000003u); /* delay slot */
    if (condition) { goto L_0271698e; }
    goto L_0271697c;
L_0271697a: /* 6833 */
    hss_sub(c, r[3], 0x00000003u);
L_0271697c: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02716994; }
L_0271697e: /* 1eed */
    goto L_0271675a;
L_02716982: /* 6d06 */
    r[6] = 0x000000d0u;
L_02716986: /* 1e09 */
    goto L_02716998;
L_02716988: /* 6d16 */
    r[6] = 0x000000d1u;
L_0271698c: /* 1e06 */
    goto L_02716998;
L_0271698e: /* 6d26 */
    r[6] = 0x000000d2u;
L_02716992: /* 1e03 */
    goto L_02716998;
L_02716994: /* 6d36 */
    r[6] = 0x000000d3u;
L_02716998: /* 1c44 */
    hss_push(c, 0x0271699eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271699e: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027169a0: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027169a4: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_027169a8: /* 2849 */
    r[9] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_027169ac: /* 6c34 */
    r[4] = 0x00000003u;
L_027169ae: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027169b0: /* 6c04 */
    r[4] = 0x00000000u;
L_027169b2: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027169b4: /* 1c03 */
    hss_push(c, 0x027169bau);
    hss_027007be(c, 0x027007beu);
L_027169ba: /* 1ecf */
    goto L_0271675a;
L_027169be: /* 8006 */
    c->sp += 24;
L_027169c0: /* 0243 */
    hss_popn(c, 3);
L_027169c2: /* 0640 */
    c->sp += 4;
    return;
    hss_ShowPlayerSkills(c, 0x027169c4u); return;
}

/* C33 0x027169c4: ShowPlayerSkills. ABI state preserved. */
void hss_ShowPlayerSkills(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027169c4u: goto L_027169c4;
    default: hss_fault(entry); return;
    }
L_027169c4: /* 0203 */
    hss_pushn(c, 3);
L_027169c6: /* 841b */
    c->sp -= 108;
L_027169c8: /* a562 */
    r[2] = (unsigned char)r[6];
L_027169ca: /* a588 */
    r[8] = (unsigned char)r[8];
L_027169cc: /* 5d98 */
    hss_store32(c->sp + 0x00000064u, r[8]);
L_027169ce: /* 6ff6 */
    r[6] = 0x0000013fu;
L_027169d2: /* 1d27 */
    hss_push(c, 0x027169dau);
    r[1] = (unsigned char)r[7]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027169da;
L_027169d8: /* a571 */
    r[1] = (unsigned char)r[7];
L_027169da: /* a410 */
    r[0] = c->sp;
L_027169dc: /* 6340 */
    r[0] = hss_add(c, r[0], 0x00000034u);
L_027169de: /* 5cd4 */
    hss_store32(c->sp + 0x00000034u, r[4]);
L_027169e0: /* 6c06 */
    r[6] = 0x00000140u;
L_027169e4: /* 1c1e */
    hss_push(c, 0x027169eau);
    hss_ConGetRes(c, 0x02712424u);
L_027169ea: /* 5ce4 */
    hss_store32(c->sp + 0x00000038u, r[4]);
L_027169ec: /* 6c16 */
    r[6] = 0x00000141u;
L_027169f0: /* 1c18 */
    hss_push(c, 0x027169f6u);
    hss_ConGetRes(c, 0x02712424u);
L_027169f6: /* 5cf4 */
    hss_store32(c->sp + 0x0000003cu, r[4]);
L_027169f8: /* 6c26 */
    r[6] = 0x00000142u;
L_027169fc: /* 1c12 */
    hss_push(c, 0x02716a02u);
    hss_ConGetRes(c, 0x02712424u);
L_02716a02: /* 5d04 */
    hss_store32(c->sp + 0x00000040u, r[4]);
L_02716a04: /* 6c36 */
    r[6] = 0x00000143u;
L_02716a08: /* 1c0c */
    hss_push(c, 0x02716a0eu);
    hss_ConGetRes(c, 0x02712424u);
L_02716a0e: /* 5d14 */
    hss_store32(c->sp + 0x00000044u, r[4]);
L_02716a10: /* 6c46 */
    r[6] = 0x00000144u;
L_02716a14: /* 1c06 */
    hss_push(c, 0x02716a1au);
    hss_ConGetRes(c, 0x02712424u);
L_02716a1a: /* 5d24 */
    hss_store32(c->sp + 0x00000048u, r[4]);
L_02716a1c: /* 6c56 */
    r[6] = 0x00000145u;
L_02716a20: /* 1c00 */
    hss_push(c, 0x02716a26u);
    hss_ConGetRes(c, 0x02712424u);
L_02716a26: /* 5d34 */
    hss_store32(c->sp + 0x0000004cu, r[4]);
L_02716a28: /* 6c66 */
    r[6] = 0x00000146u;
L_02716a2c: /* 1cfa */
    hss_push(c, 0x02716a32u);
    hss_ConGetRes(c, 0x02712424u);
L_02716a32: /* 5d44 */
    hss_store32(c->sp + 0x00000050u, r[4]);
L_02716a34: /* 6c76 */
    r[6] = 0x00000147u;
L_02716a38: /* 1cf4 */
    hss_push(c, 0x02716a3eu);
    hss_ConGetRes(c, 0x02712424u);
L_02716a3e: /* 3c04 */
    hss_store32(r[0] + 0x00000020u, r[4]);
L_02716a42: /* 6c86 */
    r[6] = 0x00000148u;
L_02716a46: /* 1ced */
    hss_push(c, 0x02716a4cu);
    hss_ConGetRes(c, 0x02712424u);
L_02716a4c: /* 3c04 */
    hss_store32(r[0] + 0x00000024u, r[4]);
L_02716a50: /* 6c96 */
    r[6] = 0x00000149u;
L_02716a54: /* 1ce6 */
    hss_push(c, 0x02716a5au);
    hss_ConGetRes(c, 0x02712424u);
L_02716a5a: /* 3c04 */
    hss_store32(r[0] + 0x00000028u, r[4]);
L_02716a5e: /* 6ca6 */
    r[6] = 0x0000014au;
L_02716a62: /* 1cdf */
    hss_push(c, 0x02716a68u);
    hss_ConGetRes(c, 0x02712424u);
L_02716a68: /* 3c04 */
    hss_store32(r[0] + 0x0000002cu, r[4]);
L_02716a6c: /* 6c00 */
    r[0] = 0x00000000u;
L_02716a6e: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_02716a70: /* 6fe6 */
    r[6] = 0x0000013eu;
L_02716a74: /* 2e07 */
    r[7] = r[0];
L_02716a76: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02716a7c: /* 1de7 */
    hss_push(c, 0x02716a84u);
    r[8] = r[0]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_02716a84;
L_02716a82: /* 2e08 */
    r[8] = r[0];
L_02716a84: /* 2e24 */
    r[4] = r[2];
L_02716a86: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716a88: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02716a8a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716a8c: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02716a8e: /* 2e43 */
    r[3] = r[4];
L_02716a90: /* 8c23 */
    r[3] = r[3] << 2; hss_nz(c, r[3]);
L_02716a92: /* 2e34 */
    r[4] = r[3];
L_02716a94: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02716a9a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02716a9c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716aa0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716aa2: /* 190e */
    condition = hss_condition(c, 12);
    r[6] = 0x00000003u; /* delay slot */
    if (condition) { goto L_02716cc0; }
    goto L_02716aa8;
L_02716aa6: /* 6c36 */
    r[6] = 0x00000003u;
L_02716aa8: /* 1d90 */
    hss_push(c, 0x02716ab0u);
    r[7] = r[0]; /* delay slot */
    hss_027013cc(c, 0x027013ccu);
    goto L_02716ab0;
L_02716aae: /* 2e07 */
    r[7] = r[0];
L_02716ab0: /* 2e06 */
    r[6] = r[0];
L_02716ab2: /* 1dc6 */
    hss_push(c, 0x02716abau);
    r[7] = r[0]; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02716aba;
L_02716ab8: /* 2e07 */
    r[7] = r[0];
L_02716aba: /* 2e14 */
    r[4] = r[1];
L_02716abc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716abe: /* a541 */
    r[1] = (unsigned char)r[4];
L_02716ac0: /* 2e26 */
    r[6] = r[2];
L_02716ac2: /* 2e34 */
    r[4] = r[3];
L_02716ac4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02716aca: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02716acc: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716ad0: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02716ad2: /* 1386 */
    condition = hss_condition(c, 9);
    r[6] = r[6] << 3; hss_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_02716be0; }
    goto L_02716ad8;
L_02716ad6: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02716ad8: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_02716ada: /* 1182 */
    condition = hss_condition(c, 8);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_02716be0; }
    goto L_02716ae0;
L_02716ade: /* 2e15 */
    r[5] = r[1];
L_02716ae0: /* a414 */
    r[4] = c->sp;
L_02716ae2: /* 6344 */
    r[4] = hss_add(c, r[4], 0x00000034u);
L_02716ae4: /* 5da4 */
    hss_store32(c->sp + 0x00000068u, r[4]);
L_02716ae6: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x0271c0a4u);
L_02716aec: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02716aee: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_02716af0: /* 8c45 */
    r[5] = r[5] << 4; hss_nz(c, r[5]);
L_02716af2: /* 2e64 */
    r[4] = r[6];
L_02716af4: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02716af6: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716af8: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02716afa: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716afc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02716afe: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02716b04: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02716b06: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x000000c4u);
L_02716b0a: /* 2e14 */
    r[4] = r[1];
L_02716b0c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716b0e: /* 51a5 */
    r[5] = hss_load32(c->sp + 0x00000068u);
L_02716b10: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02716b12: /* 2e54 */
    r[4] = r[5];
L_02716b14: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02716b16: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716b18: /* 2849 */
    r[9] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716b1c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_02716b22: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716b24: /* 1d47 */
    hss_push(c, 0x02716b2cu);
    r[7] = 0x00000000u; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_02716b2c;
L_02716b2a: /* 6c07 */
    r[7] = 0x00000000u;
L_02716b2c: /* 20f4 */
    r[4] = (int)(signed char)hss_load8(r[15] + 0x0271cc68u);
L_02716b32: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02716b34: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02716b3c; }
    goto L_02716b38;
L_02716b36: /* 6c14 */
    r[4] = 0x00000001u;
L_02716b38: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_02716b3a: /* 1e19 */
    goto L_02716b6c;
L_02716b3c: /* 20f4 */
    r[4] = (int)(signed char)hss_load8(r[15] + 0x0271cc69u);
L_02716b42: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02716b44: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_02716b4c; }
    goto L_02716b48;
L_02716b46: /* 6c24 */
    r[4] = 0x00000002u;
L_02716b48: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_02716b4a: /* 1e11 */
    goto L_02716b6c;
L_02716b4c: /* 20f4 */
    r[4] = (int)(signed char)hss_load8(r[15] + 0x0271cc6au);
L_02716b52: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02716b54: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_02716b5c; }
    goto L_02716b58;
L_02716b56: /* 6c34 */
    r[4] = 0x00000003u;
L_02716b58: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_02716b5a: /* 1e09 */
    goto L_02716b6c;
L_02716b5c: /* 20f4 */
    r[4] = (int)(signed char)hss_load8(r[15] + 0x0271cc6bu);
L_02716b62: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02716b64: /* 1b29 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02716bb6; }
    goto L_02716b68;
L_02716b66: /* 2e14 */
    r[4] = r[1];
L_02716b68: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_02716b6a: /* 6c44 */
    r[4] = 0x00000004u;
L_02716b6c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02716b6e: /* a416 */
    r[6] = c->sp;
L_02716b70: /* 1dcb */
    hss_push(c, 0x02716b78u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716b78;
L_02716b76: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02716b78: /* 2e14 */
    r[4] = r[1];
L_02716b7a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716b7c: /* 51a0 */
    r[0] = hss_load32(c->sp + 0x00000068u);
L_02716b7e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02716b80: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02716b82: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716b84: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716b88: /* a418 */
    r[8] = c->sp;
L_02716b8a: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02716b90: /* 1d11 */
    hss_push(c, 0x02716b98u);
    r[8] = hss_add(c, r[8], 0x00000008u); /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_02716b98;
L_02716b96: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02716b98: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02716b9a: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716b9c: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716ba0: /* 6c14 */
    r[4] = 0x00000001u;
L_02716ba2: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716ba4: /* a418 */
    r[8] = c->sp;
L_02716ba6: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02716bac: /* 1d24 */
    hss_push(c, 0x02716bb4u);
    r[8] = hss_add(c, r[8], 0x00000008u); /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716bb4;
L_02716bb2: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02716bb4: /* 2e14 */
    r[4] = r[1];
L_02716bb6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02716bb8: /* a541 */
    r[1] = (unsigned char)r[4];
L_02716bba: /* 2e26 */
    r[6] = r[2];
L_02716bbc: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02716bbe: /* 2e64 */
    r[4] = r[6];
L_02716bc0: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02716bc2: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716bc4: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02716bc6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716bc8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02716bce: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02716bd0: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716bd4: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02716bd6: /* 1305 */
    condition = hss_condition(c, 9);
    hss_sub(c, r[1], 0x0000000bu); /* delay slot */
    if (condition) { goto L_02716be0; }
    goto L_02716bda;
L_02716bd8: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_02716bda: /* 1788 */
    condition = hss_condition(c, 11);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_02716aec; }
    goto L_02716be0;
L_02716bde: /* 2e15 */
    r[5] = r[1];
L_02716be0: /* 6c11 */
    r[1] = 0x00000001u;
L_02716be2: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02716be4: /* 6fe6 */
    r[6] = 0x0000003eu;
L_02716be8: /* 6c87 */
    r[7] = 0x00000048u;
L_02716bec: /* a418 */
    r[8] = c->sp;
L_02716bee: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02716bf4: /* 1d00 */
    hss_push(c, 0x02716bfcu);
    r[8] = hss_add(c, r[8], 0x00000008u); /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716bfc;
L_02716bfa: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02716bfc: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c0a8u);
L_02716c02: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716c04: /* 5190 */
    r[0] = hss_load32(c->sp + 0x00000064u);
L_02716c06: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_02716c08: /* 5194 */
    r[4] = hss_load32(c->sp + 0x00000064u);
L_02716c0a: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02716c0c: /* 8c40 */
    r[0] = r[0] << 4; hss_nz(c, r[0]);
L_02716c0e: /* 2e24 */
    r[4] = r[2];
L_02716c10: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716c12: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02716c14: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716c16: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02716c18: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716c1a: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02716c1c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02716c22: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02716c24: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x000000c2u);
L_02716c28: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02716c2a: /* a416 */
    r[6] = c->sp;
L_02716c2c: /* 1d6d */
    hss_push(c, 0x02716c34u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716c34;
L_02716c32: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02716c34: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02716c36: /* 6dc6 */
    r[6] = 0x0000001cu;
L_02716c38: /* 6e07 */
    r[7] = 0x00000060u;
L_02716c3c: /* a418 */
    r[8] = c->sp;
L_02716c3e: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02716c44: /* 1dd8 */
    hss_push(c, 0x02716c4cu);
    r[8] = hss_add(c, r[8], 0x00000008u); /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716c4c;
L_02716c4a: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02716c4c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c0b4u);
L_02716c52: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716c54: /* 2404 */
    r[4] = hss_load8(r[0] + 0x0000009fu);
L_02716c58: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02716c5a: /* a416 */
    r[6] = c->sp;
L_02716c5c: /* 1d55 */
    hss_push(c, 0x02716c64u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716c64;
L_02716c62: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02716c64: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02716c66: /* 6dc6 */
    r[6] = 0x0000001cu;
L_02716c68: /* 6ee7 */
    r[7] = 0x0000006eu;
L_02716c6c: /* a418 */
    r[8] = c->sp;
L_02716c6e: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02716c74: /* 1dc0 */
    hss_push(c, 0x02716c7cu);
    r[8] = hss_add(c, r[8], 0x00000008u); /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716c7c;
L_02716c7a: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02716c7c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c0c0u);
L_02716c82: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02716c84: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x000000b0u);
L_02716c88: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02716c8a: /* a416 */
    r[6] = c->sp;
L_02716c8c: /* 1d3d */
    hss_push(c, 0x02716c94u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02716c94;
L_02716c92: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02716c94: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02716c96: /* 6dc6 */
    r[6] = 0x0000001cu;
L_02716c98: /* 6fc7 */
    r[7] = 0x0000007cu;
L_02716c9c: /* a418 */
    r[8] = c->sp;
L_02716c9e: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02716ca4: /* 1da8 */
    hss_push(c, 0x02716cacu);
    r[8] = hss_add(c, r[8], 0x00000008u); /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02716cac;
L_02716caa: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02716cac: /* 6c06 */
    r[6] = 0x00000000u;
L_02716cae: /* 1d8d */
    hss_push(c, 0x02716cb6u);
    r[7] = r[6]; /* delay slot */
    hss_027013cc(c, 0x027013ccu);
    goto L_02716cb6;
L_02716cb4: /* 2e67 */
    r[7] = r[6];
L_02716cb6: /* 6c36 */
    r[6] = 0x00000003u;
L_02716cb8: /* 1dc3 */
    hss_push(c, 0x02716cc0u);
    r[7] = 0x00000000u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02716cc0;
L_02716cbe: /* 6c07 */
    r[7] = 0x00000000u;
L_02716cc0: /* 801b */
    c->sp += 108;
L_02716cc2: /* 0243 */
    hss_popn(c, 3);
L_02716cc4: /* 0640 */
    c->sp += 4;
    return;
    hss_PlayerSkills(c, 0x02716cc6u); return;
}

/* C33 0x02716cc6: PlayerSkills. ABI state preserved. */
void hss_PlayerSkills(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02716cc6u: goto L_02716cc6;
    default: hss_fault(entry); return;
    }
L_02716cc6: /* 0203 */
    hss_pushn(c, 3);
L_02716cc8: /* 8414 */
    c->sp -= 80;
L_02716cca: /* 6c11 */
    r[1] = 0x00000001u;
L_02716ccc: /* 3cf1 */
    hss_store32(r[15] + 0x02771a10u, r[1]);
L_02716cd2: /* 6ff6 */
    r[6] = 0x0000013fu;
L_02716cd6: /* 1ca5 */
    hss_push(c, 0x02716cdcu);
    hss_ConGetRes(c, 0x02712424u);
L_02716cdc: /* a410 */
    r[0] = c->sp;
L_02716cde: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_02716ce0: /* 6c06 */
    r[6] = 0x00000140u;
L_02716ce4: /* 1d9e */
    hss_push(c, 0x02716cecu);
    r[0] = hss_add(c, r[0], 0x00000018u); /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02716cec;
L_02716cea: /* 6180 */
    r[0] = hss_add(c, r[0], 0x00000018u);
L_02716cec: /* 3c04 */
    hss_store32(r[0] + 0x00000004u, r[4]);
L_02716cf0: /* 6c16 */
    r[6] = 0x00000141u;
L_02716cf4: /* 1c96 */
    hss_push(c, 0x02716cfau);
    hss_ConGetRes(c, 0x02712424u);
L_02716cfa: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02716cfc: /* 6c26 */
    r[6] = 0x00000142u;
L_02716d00: /* 1c90 */
    hss_push(c, 0x02716d06u);
    hss_ConGetRes(c, 0x02712424u);
L_02716d06: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_02716d08: /* 6c36 */
    r[6] = 0x00000143u;
L_02716d0c: /* 1c8a */
    hss_push(c, 0x02716d12u);
    hss_ConGetRes(c, 0x02712424u);
L_02716d12: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_02716d14: /* 6c46 */
    r[6] = 0x00000144u;
L_02716d18: /* 1c84 */
    hss_push(c, 0x02716d1eu);
    hss_ConGetRes(c, 0x02712424u);
L_02716d1e: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_02716d20: /* 6c56 */
    r[6] = 0x00000145u;
L_02716d24: /* 1c7e */
    hss_push(c, 0x02716d2au);
    hss_ConGetRes(c, 0x02712424u);
L_02716d2a: /* 5cc4 */
    hss_store32(c->sp + 0x00000030u, r[4]);
L_02716d2c: /* 6c66 */
    r[6] = 0x00000146u;
L_02716d30: /* 1c78 */
    hss_push(c, 0x02716d36u);
    hss_ConGetRes(c, 0x02712424u);
L_02716d36: /* 5cd4 */
    hss_store32(c->sp + 0x00000034u, r[4]);
L_02716d38: /* 6c76 */
    r[6] = 0x00000147u;
L_02716d3c: /* 1c72 */
    hss_push(c, 0x02716d42u);
    hss_ConGetRes(c, 0x02712424u);
L_02716d42: /* 3c04 */
    hss_store32(r[0] + 0x00000020u, r[4]);
L_02716d46: /* 6c86 */
    r[6] = 0x00000148u;
L_02716d4a: /* 1c6b */
    hss_push(c, 0x02716d50u);
    hss_ConGetRes(c, 0x02712424u);
L_02716d50: /* 3c04 */
    hss_store32(r[0] + 0x00000024u, r[4]);
L_02716d54: /* 6c96 */
    r[6] = 0x00000149u;
L_02716d58: /* 1c64 */
    hss_push(c, 0x02716d5eu);
    hss_ConGetRes(c, 0x02712424u);
L_02716d5e: /* 3c04 */
    hss_store32(r[0] + 0x00000028u, r[4]);
L_02716d62: /* 6ca6 */
    r[6] = 0x0000014au;
L_02716d66: /* 1c5d */
    hss_push(c, 0x02716d6cu);
    hss_ConGetRes(c, 0x02712424u);
L_02716d6c: /* 3c04 */
    hss_store32(r[0] + 0x0000002cu, r[4]);
L_02716d70: /* 6fc6 */
    r[6] = 0x0000017cu;
L_02716d74: /* 1c56 */
    hss_push(c, 0x02716d7au);
    hss_ConGetRes(c, 0x02712424u);
L_02716d7a: /* 2e43 */
    r[3] = r[4];
L_02716d7c: /* 5d21 */
    hss_store32(c->sp + 0x00000048u, r[1]);
L_02716d7e: /* 6c01 */
    r[1] = 0x00000000u;
L_02716d80: /* 5d31 */
    hss_store32(c->sp + 0x0000004cu, r[1]);
L_02716d82: /* 2e12 */
    r[2] = r[1];
L_02716d84: /* 24f0 */
    r[0] = hss_load8(r[15] + 0x0271cabfu);
L_02716d8a: /* 2e06 */
    r[6] = r[0];
L_02716d8c: /* 2e17 */
    r[7] = r[1];
L_02716d8e: /* 1d19 */
    hss_push(c, 0x02716d96u);
    r[8] = r[1]; /* delay slot */
    hss_ShowPlayerSkills(c, 0x027169c4u);
    goto L_02716d96;
L_02716d94: /* 2e18 */
    r[8] = r[1];
L_02716d96: /* a416 */
    r[6] = c->sp;
L_02716d98: /* 1d10 */
    hss_push(c, 0x02716da0u);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_02716da0;
L_02716d9e: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02716da0: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02716da2: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02716da4: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02716db0; }
L_02716da6: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_02716daa: /* 1801 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02716fae; }
L_02716dae: /* 1ef4 */
    goto L_02716d96;
L_02716db0: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02716db2: /* 6934 */
    hss_sub(c, r[4], 0x00000013u);
L_02716db4: /* 19e6 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000013u); /* delay slot */
    if (condition) { goto L_02716f82; }
    goto L_02716dba;
L_02716db8: /* 6934 */
    hss_sub(c, r[4], 0x00000013u);
L_02716dba: /* 0913 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_02716de0; }
    goto L_02716dbe;
L_02716dbc: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02716dbe: /* 19a0 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_02716f00; }
    goto L_02716dc4;
L_02716dc2: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02716dc4: /* 0907 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000011u); /* delay slot */
    if (condition) { goto L_02716dd2; }
    goto L_02716dc8;
L_02716dc6: /* 6914 */
    hss_sub(c, r[4], 0x00000011u);
L_02716dc8: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02716dca: /* 193b */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02717042; }
    goto L_02716dd0;
L_02716dce: /* 6c14 */
    r[4] = 0x00000001u;
L_02716dd0: /* 1ee3 */
    goto L_02716d96;
L_02716dd2: /* 19ac */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000012u); /* delay slot */
    if (condition) { goto L_02716f2c; }
    goto L_02716dd8;
L_02716dd6: /* 6924 */
    hss_sub(c, r[4], 0x00000012u);
L_02716dd8: /* 19bf */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02716f58; }
    goto L_02716dde;
L_02716ddc: /* 2e04 */
    r[4] = r[0];
L_02716dde: /* 1edc */
    goto L_02716d96;
L_02716de0: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_02716de4: /* 1941 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[1], 0x00000003u); /* delay slot */
    if (condition) { goto L_02716e66; }
    goto L_02716de8;
L_02716de6: /* 6831 */
    hss_sub(c, r[1], 0x00000003u);
L_02716de8: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_02716dec: /* 0908 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_02716dfc; }
    goto L_02716df0;
L_02716dee: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_02716df0: /* 180f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02716e0e; }
L_02716df2: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_02716df6: /* 190f */
    condition = hss_condition(c, 12);
    hss_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_02716e14; }
    goto L_02716dfa;
L_02716df8: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02716dfa: /* 1ece */
    goto L_02716d96;
L_02716dfc: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_02716e00: /* 1947 */
    condition = hss_condition(c, 12);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_02716e8e; }
    goto L_02716e04;
L_02716e02: /* 2e15 */
    r[5] = r[1];
L_02716e04: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_02716e08: /* 1914 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02716e30; }
    goto L_02716e0c;
L_02716e0a: /* 2e04 */
    r[4] = r[0];
L_02716e0c: /* 1ec5 */
    goto L_02716d96;
L_02716e0e: /* 1f19 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02717042;
L_02716e12: /* 6c14 */
    r[4] = 0x00000001u;
L_02716e14: /* 19c1 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716e18;
L_02716e16: /* 2e14 */
    r[4] = r[1];
L_02716e18: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02716e1a: /* a541 */
    r[1] = (unsigned char)r[4];
L_02716e1c: /* 2e24 */
    r[4] = r[2];
L_02716e1e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716e20: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02716e22: /* 0fba */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716e26;
L_02716e24: /* 2e24 */
    r[4] = r[2];
L_02716e26: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02716e28: /* a542 */
    r[2] = (unsigned char)r[4];
L_02716e2a: /* 2e06 */
    r[6] = r[0];
L_02716e2c: /* 1fb1 */
    r[7] = r[2]; /* delay slot */
    goto L_02716d8e;
L_02716e2e: /* 2e27 */
    r[7] = r[2];
L_02716e30: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716e32: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716e34: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716e36: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716e38: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716e3a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02716e40: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02716e42: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716e46: /* 2e15 */
    r[5] = r[1];
L_02716e48: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02716e4a: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02716e4c: /* 0fa5 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716e50;
L_02716e4e: /* 2e24 */
    r[4] = r[2];
L_02716e50: /* a551 */
    r[1] = (unsigned char)r[5];
L_02716e52: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716e54: /* 60c4 */
    r[4] = hss_add(c, r[4], 0x0000000cu);
L_02716e56: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02716e58: /* 099f */
    condition = hss_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716e5c;
L_02716e5a: /* 2e24 */
    r[4] = r[2];
L_02716e5c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02716e5e: /* a542 */
    r[2] = (unsigned char)r[4];
L_02716e60: /* 2e06 */
    r[6] = r[0];
L_02716e62: /* 1f96 */
    r[7] = r[2]; /* delay slot */
    goto L_02716d8e;
L_02716e64: /* 2e27 */
    r[7] = r[2];
L_02716e66: /* 170a */
    condition = hss_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02716e7a; }
    goto L_02716e6a;
L_02716e68: /* 2e14 */
    r[4] = r[1];
L_02716e6a: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_02716e6c: /* a541 */
    r[1] = (unsigned char)r[4];
L_02716e6e: /* 2e06 */
    r[6] = r[0];
L_02716e70: /* 2e27 */
    r[7] = r[2];
L_02716e72: /* 1da7 */
    hss_push(c, 0x02716e7au);
    r[8] = r[1]; /* delay slot */
    hss_ShowPlayerSkills(c, 0x027169c4u);
    goto L_02716e7a;
L_02716e78: /* 2e18 */
    r[8] = r[1];
L_02716e7a: /* 2e24 */
    r[4] = r[2];
L_02716e7c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716e7e: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02716e80: /* 0f8b */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716e84;
L_02716e82: /* 2e24 */
    r[4] = r[2];
L_02716e84: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02716e86: /* a542 */
    r[2] = (unsigned char)r[4];
L_02716e88: /* 2e06 */
    r[6] = r[0];
L_02716e8a: /* 1f82 */
    r[7] = r[2]; /* delay slot */
    goto L_02716d8e;
L_02716e8c: /* 2e27 */
    r[7] = r[2];
L_02716e8e: /* 2e04 */
    r[4] = r[0];
L_02716e90: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716e92: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716e94: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716e96: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716e98: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716e9a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02716ea0: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02716ea2: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716ea6: /* 6045 */
    r[5] = hss_add(c, r[5], 0x00000004u);
L_02716ea8: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02716eaa: /* 0f0a */
    condition = hss_condition(c, 7);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02716ebe; }
    goto L_02716eae;
L_02716eac: /* 2e06 */
    r[6] = r[0];
L_02716eae: /* a551 */
    r[1] = (unsigned char)r[5];
L_02716eb0: /* 2e27 */
    r[7] = r[2];
L_02716eb2: /* 1d87 */
    hss_push(c, 0x02716ebau);
    r[8] = r[1]; /* delay slot */
    hss_ShowPlayerSkills(c, 0x027169c4u);
    goto L_02716eba;
L_02716eb8: /* 2e18 */
    r[8] = r[1];
L_02716eba: /* 1f17 */
    r[4] = r[2]; /* delay slot */
    goto L_02716ee8;
L_02716ebc: /* 2e24 */
    r[4] = r[2];
L_02716ebe: /* 2e04 */
    r[4] = r[0];
L_02716ec0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716ec2: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716ec4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716ec6: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716ec8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716eca: /* 2e45 */
    r[5] = r[4];
L_02716ecc: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02716ed2: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02716ed4: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000098u);
L_02716ed8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716eda: /* 1907 */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02716ee8; }
    goto L_02716ede;
L_02716edc: /* 2e24 */
    r[4] = r[2];
L_02716ede: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000098u);
L_02716ee2: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02716ee4: /* a541 */
    r[1] = (unsigned char)r[4];
L_02716ee6: /* 2e24 */
    r[4] = r[2];
L_02716ee8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716eea: /* 60c4 */
    r[4] = hss_add(c, r[4], 0x0000000cu);
L_02716eec: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02716eee: /* 0953 */
    condition = hss_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716ef4;
L_02716ef2: /* 2e24 */
    r[4] = r[2];
L_02716ef4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02716ef6: /* a542 */
    r[2] = (unsigned char)r[4];
L_02716ef8: /* 2e06 */
    r[6] = r[0];
L_02716efa: /* 1f49 */
    r[7] = r[2]; /* delay slot */
    goto L_02716d8e;
L_02716efe: /* 2e27 */
    r[7] = r[2];
L_02716f00: /* 2e04 */
    r[4] = r[0];
L_02716f02: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716f04: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716f06: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716f08: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716f0a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716f0c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02716f12: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02716f14: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716f18: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716f1a: /* 193d */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716f20;
L_02716f1e: /* 2e27 */
    r[7] = r[2];
L_02716f20: /* 34f1 */
    hss_store8(r[15] + 0x0271cc68u, r[1]);
L_02716f26: /* 1f33 */
    r[6] = r[0]; /* delay slot */
    goto L_02716d8e;
L_02716f2a: /* 2e06 */
    r[6] = r[0];
L_02716f2c: /* 2e04 */
    r[4] = r[0];
L_02716f2e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716f30: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716f32: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716f34: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716f36: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716f38: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02716f3e: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02716f40: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716f44: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716f46: /* 1927 */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716f4c;
L_02716f4a: /* 2e27 */
    r[7] = r[2];
L_02716f4c: /* 34f1 */
    hss_store8(r[15] + 0x0271cc69u, r[1]);
L_02716f52: /* 1f1d */
    r[6] = r[0]; /* delay slot */
    goto L_02716d8e;
L_02716f56: /* 2e06 */
    r[6] = r[0];
L_02716f58: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716f5a: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716f5c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716f5e: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716f60: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716f62: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02716f68: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02716f6a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716f6e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716f70: /* 1912 */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716f76;
L_02716f74: /* 2e27 */
    r[7] = r[2];
L_02716f76: /* 34f1 */
    hss_store8(r[15] + 0x0271cc6au, r[1]);
L_02716f7c: /* 1f08 */
    r[6] = r[0]; /* delay slot */
    goto L_02716d8e;
L_02716f80: /* 2e06 */
    r[6] = r[0];
L_02716f82: /* 2e04 */
    r[4] = r[0];
L_02716f84: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02716f86: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716f88: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02716f8a: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716f8c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716f8e: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02716f94: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02716f96: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716f9a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716f9c: /* 19fc */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_02716d96; }
    goto L_02716fa2;
L_02716fa0: /* 2e27 */
    r[7] = r[2];
L_02716fa2: /* 34f1 */
    hss_store8(r[15] + 0x0271cc6bu, r[1]);
L_02716fa8: /* 1ff2 */
    r[6] = r[0]; /* delay slot */
    goto L_02716d8e;
L_02716fac: /* 2e06 */
    r[6] = r[0];
L_02716fae: /* 5134 */
    r[4] = hss_load32(c->sp + 0x0000004cu);
L_02716fb0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02716fb2: /* a544 */
    r[4] = (unsigned char)r[4];
L_02716fb4: /* 5d34 */
    hss_store32(c->sp + 0x0000004cu, r[4]);
L_02716fb6: /* 2e46 */
    r[6] = r[4];
L_02716fb8: /* 1dee */
    hss_push(c, 0x02716fc0u);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_02716fc0;
L_02716fbe: /* 6ca7 */
    r[7] = 0x0000000au;
L_02716fc0: /* a544 */
    r[4] = (unsigned char)r[4];
L_02716fc2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716fc4: /* 1ae8 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02716d96; }
L_02716fc8: /* 5125 */
    r[5] = hss_load32(c->sp + 0x00000048u);
L_02716fca: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02716fcc: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02716fd0; }
L_02716fce: /* 6c14 */
    r[4] = 0x00000001u;
L_02716fd0: /* 5d24 */
    hss_store32(c->sp + 0x00000048u, r[4]);
L_02716fd2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716fd4: /* 192e */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02717030; }
    goto L_02716fd8;
L_02716fd6: /* 2e24 */
    r[4] = r[2];
L_02716fd8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716fda: /* 2e16 */
    r[6] = r[1];
L_02716fdc: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02716fde: /* 2e64 */
    r[4] = r[6];
L_02716fe0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716fe2: /* a415 */
    r[5] = c->sp;
L_02716fe4: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02716fe6: /* 2e54 */
    r[4] = r[5];
L_02716fe8: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000018u);
L_02716fec: /* 2c58 */
    r[8] = hss_load16(r[5] + 0x00000000u);
L_02716fee: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000000u);
L_02716ff0: /* 2e86 */
    r[6] = r[8];
L_02716ff2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02716ff4: /* 6416 */
    r[6] = hss_sub(c, r[6], 0x00000001u);
L_02716ff6: /* 2c59 */
    r[9] = hss_load16(r[5] + 0x00000002u);
L_02716ffa: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000002u);
L_02716ffe: /* 2e97 */
    r[7] = r[9];
L_02717000: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02717002: /* 6417 */
    r[7] = hss_sub(c, r[7], 0x00000001u);
L_02717004: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000004u);
L_02717008: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0271700a: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0271700c: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000006u);
L_02717010: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_02717012: /* 6419 */
    r[9] = hss_sub(c, r[9], 0x00000001u);
L_02717014: /* 6c34 */
    r[4] = 0x00000003u;
L_02717016: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02717018: /* 6c04 */
    r[4] = 0x00000000u;
L_0271701a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271701c: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0271701e: /* a966 */
    r[6] = (int)(short)r[6];
L_02717020: /* a977 */
    r[7] = (int)(short)r[7];
L_02717022: /* a988 */
    r[8] = (int)(short)r[8];
L_02717024: /* 1db8 */
    hss_push(c, 0x0271702cu);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_0271702c;
L_0271702a: /* a999 */
    r[9] = (int)(short)r[9];
L_0271702c: /* 1eb4 */
    goto L_02716d96;
L_02717030: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02717036: /* 1d10 */
    hss_push(c, 0x0271703eu);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0271703e;
L_0271703c: /* 6c06 */
    r[6] = 0x00000000u;
L_0271703e: /* 1eab */
    goto L_02716d96;
L_02717042: /* 8014 */
    c->sp += 80;
L_02717044: /* 0243 */
    hss_popn(c, 3);
L_02717046: /* 0640 */
    c->sp += 4;
    return;
    hss_traceP(c, 0x02717048u); return;
}
