#ifndef HSS_C33_RUNTIME_H
#define HSS_C33_RUNTIME_H

/* Explicit widths, wrapping arithmetic and original byte-addressed layouts are
 * retained until each recovered routine has a verified high-level equivalent. */
#include "compat/c33/memory.h"
#include "compat/c33/bits.h"
typedef struct
{
    HssWord r[16], sp, psr, alr, ahr;
} HssContext;
#ifdef HSS_HOST_TEST
int hss_host_script_operation(HssContext *, HssWord);
int hss_host_game_call(HssContext *, HssWord);
#endif
static inline void hss_nz(HssContext *c, HssWord v)
{
    c->psr = (c->psr & ~3u) | (v >> 31) | ((v == 0) << 1);
}
static inline HssWord hss_add(HssContext *c, HssWord a, HssWord b)
{
    HssWord v = a + b;
    c->psr = (c->psr & ~15u) | (v >> 31) | ((v == 0) << 1) | (((~(a ^ b) & (a ^ v)) >> 31) << 2) |
             ((v < a) << 3);
    return v;
}
static inline HssWord hss_sub(HssContext *c, HssWord a, HssWord b)
{
    HssWord v = a - b;
    c->psr = (c->psr & ~15u) | (v >> 31) | ((v == 0) << 1) | ((((a ^ b) & (a ^ v)) >> 31) << 2) |
             ((a < b) << 3);
    return v;
}
static inline unsigned int hss_condition(const HssContext *c, unsigned int kind)
{
    unsigned int p = c->psr, n = (p ^ (p >> 2)) & 1, z = (p >> 1) & 1, b = (p >> 3) & 1;
    switch (kind)
    {
    case 4:
        return !z && !n;
    case 5:
        return !n;
    case 6:
        return n;
    case 7:
        return z || n;
    case 8:
        return !z && !b;
    case 9:
        return !b;
    case 10:
        return b;
    case 11:
        return z || b;
    case 12:
        return z;
    case 13:
        return !z;
    default:
        return 0;
    }
}
static inline void hss_push(HssContext *c, HssWord v)
{
    c->sp -= 4;
    hss_store32(c->sp, v);
}
void hss_pushn(HssContext *, unsigned int);
void hss_popn(HssContext *, unsigned int);
HssWord hss_adc(HssContext *, HssWord, HssWord, int);
HssWord hss_scan(HssContext *, HssWord, int);
void hss_multiply(HssContext *, HssWord, HssWord, unsigned int);
void hss_divide(HssContext *, HssWord, unsigned int);
void hss_fault(HssWord);
void hss_dispatch(HssContext *, HssWord);
void hss_indirect_call(HssContext *, HssWord);
#ifdef HSS_PLATFORM_9588
void hss_platform_dma_copy(HssContext *);
HssWord hss_platform_main_menu(void);
#endif
#endif
