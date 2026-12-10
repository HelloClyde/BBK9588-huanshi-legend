#ifndef HSS_GAME_CORE_MEMORY_H
#define HSS_GAME_CORE_MEMORY_H

typedef unsigned int HssWord;
_Static_assert(sizeof(HssWord) == 4, "32-bit words required");

#ifdef HSS_HOST_TEST
unsigned char *hss_host_address(HssWord address);
HssWord hss_host_token(const void *pointer);
#define HSS_ADDRESS(a) ((void *)hss_host_address(a))
#define HSS_TOKEN(p) hss_host_token(p)
#else
extern unsigned char *hss_data_arena;
extern const unsigned char hss_low_data_c04[], hss_low_data_158c[];
static inline void *hss_address(HssWord a) {
    if (a >= 0x0271b3b8u && a < 0x027dc850u)
        return hss_data_arena + a - 0x0271b3b8u;
    if (a >= 0xc04u && a < 0xc08u) return (void *)(hss_low_data_c04 + a - 0xc04u);
    if (a >= 0x158cu && a < 0x15acu) return (void *)(hss_low_data_158c + a - 0x158cu);
    return (void *)(unsigned long)a;
}
#define HSS_ADDRESS(a) hss_address(a)
#define HSS_TOKEN(p) ((HssWord)(unsigned long)(p))
#endif

typedef struct __attribute__((packed, may_alias))
{
    unsigned short v;
} HssHalf;
typedef struct __attribute__((packed, may_alias))
{
    HssWord v;
} HssFull;
static inline HssWord hss_load8(HssWord a)
{
    return *(unsigned char *)HSS_ADDRESS(a);
}
static inline HssWord hss_load16(HssWord a)
{
    return ((HssHalf *)HSS_ADDRESS(a))->v;
}
static inline HssWord hss_load32(HssWord a)
{
    return ((HssFull *)HSS_ADDRESS(a))->v;
}
static inline void hss_store8(HssWord a, HssWord v)
{
    *(unsigned char *)HSS_ADDRESS(a) = v;
}
static inline void hss_store16(HssWord a, HssWord v)
{
    ((HssHalf *)HSS_ADDRESS(a))->v = v;
}
static inline void hss_store32(HssWord a, HssWord v)
{
    ((HssFull *)HSS_ADDRESS(a))->v = v;
}
#endif
