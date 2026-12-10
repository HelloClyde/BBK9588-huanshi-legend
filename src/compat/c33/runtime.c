#include "compat/c33/runtime.h"

volatile HssWord hss_last_fault;

void hss_pushn(HssContext *c, unsigned int last)
{
    for (int i = (int)last; i >= 0; --i)
        hss_push(c, c->r[i]);
}
void hss_popn(HssContext *c, unsigned int last)
{
    for (unsigned int i = 0; i <= last; ++i)
    {
        c->r[i] = hss_load32(c->sp);
        c->sp += 4;
    }
}
HssWord hss_adc(HssContext *c, HssWord a, HssWord b, int subtract)
{
    HssWord carry = (c->psr >> 3) & 1;
    HssWord v = subtract ? a - b - carry : a + b + carry;
    HssWord overflow = ((subtract ? a ^ b : ~(a ^ b)) & (a ^ v)) >> 31;
    HssWord next = subtract ? (a < b || (a == b && carry)) : (v < a || (v == a && carry));
    c->psr = (c->psr & ~15u) | (v >> 31) | ((v == 0) << 1) | (overflow << 2) | (next << 3);
    return v;
}
HssWord hss_scan(HssContext *c, HssWord value, int zero)
{
    unsigned int n = 0, byte = (value >> 24) ^ (zero ? 255 : 0);
    while (n < 8 && !(byte & (128u >> n)))
        ++n;
    c->psr = (c->psr & ~15u) | ((n == 0) << 1) | ((n == 8) << 3);
    return n;
}
void hss_multiply(HssContext *c, HssWord a, HssWord b, unsigned int kind)
{
    if (kind < 2)
    {
        c->alr = kind ? (a & 65535) * (b & 65535) : (int)(short)a * (int)(short)b;
        return;
    }
    /* 16-bit partial products avoid a dependency on a compiler's 64-bit CRT. */
    HssWord low = (a & 65535) * (b & 65535);
    HssWord mid = (a >> 16) * (b & 65535) + (low >> 16);
    HssWord high = (a >> 16) * (b >> 16) + (mid >> 16);
    mid = (mid & 65535) + (a & 65535) * (b >> 16);
    high += mid >> 16;
    c->alr = (mid << 16) | (low & 65535);
    if (kind == 2)
    {
        if (a >> 31)
            high -= b;
        if (b >> 31)
            high -= a;
    }
    c->ahr = high;
}
void hss_divide(HssContext *c, HssWord divisor, unsigned int step)
{
    unsigned int ds = (c->psr >> 6) & 1, n = c->psr & 1;
    if (step < 2)
    {
        ds = step == 0 && c->alr >> 31;
        n = step == 0 && divisor >> 31;
        c->ahr = ds ? ~0u : 0;
        c->psr = (c->psr & ~65u) | (ds << 6) | n;
    }
    else if (step == 2)
    {
        c->ahr = (c->ahr << 1) | (c->alr >> 31);
        c->alr <<= 1;
        HssWord old = c->ahr, value;
        unsigned int accept;
        if (ds == n)
        {
            value = old - divisor;
            accept = ds ? old < divisor : old >= divisor;
        }
        else
        {
            value = old + divisor;
            accept = ds ? value >= old : value < old;
        }
        if (accept)
        {
            c->ahr = value;
            c->alr |= 1;
        }
    }
    else if (step == 3 && ds)
    {
        HssWord corrected = n ? c->ahr - divisor : c->ahr + divisor;
        if (!corrected)
        {
            c->ahr = 0;
            ++c->alr;
        }
    }
    else if (step == 4 && ds != n)
    {
        c->alr = 0u - c->alr;
    }
}
void hss_fault(HssWord address)
{
    hss_last_fault = address;
#ifdef HSS_HOST_TEST
    __builtin_trap();
#else
    for (;;)
    { /* Inspect hss_last_fault in the emulator debugger. */
    }
#endif
}
