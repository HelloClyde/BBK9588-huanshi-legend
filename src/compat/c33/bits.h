#ifndef HSS_GAME_RUNTIME_BITS_H
#define HSS_GAME_RUNTIME_BITS_H
#include "compat/c33/memory.h"
static inline unsigned int hss_shift_count(HssWord n)
{
    return (n & 8) ? 8 : n & 7;
}
static inline HssWord hss_rotate(HssWord v, unsigned int n, int left)
{
    if (!n)
        return v;
    /* LLVM's generic rotate legalization can select RL with a count above
     * eight, while the C33 instruction clamps that count. Keep the wrapped
     * portion separate so it uses the backend's full-width shift lowering. */
    volatile HssWord wrapped = left ? v >> (32 - n) : v << (32 - n);
    return (left ? v << n : v >> n) | wrapped;
}
#endif
