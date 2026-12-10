#include "platform/9588/platform.h"

unsigned char *hss_data_arena;
static unsigned char *original_stack;
static HssContext *active_context;
volatile unsigned int hss_stage, hss_last_service;
extern const unsigned char hss_initial_data[];
extern const unsigned int hss_initial_size, hss_data_size;

typedef HssWord (*Service)(HssWord, HssWord, HssWord, HssWord,
                           HssWord, HssWord, HssWord, HssWord,
                           HssWord, HssWord, HssWord, HssWord,
                           HssWord, HssWord, HssWord, HssWord);

HssWord hss_enter(HssWord pc, HssWord a, HssWord b, HssWord d, HssWord e) {
    HssContext local = {0};
    HssContext *previous = active_context;
    if (previous) local = *previous;
    else local.sp = (HssWord)(original_stack + 65536);
    local.r[6] = a; local.r[7] = b; local.r[8] = d; local.r[9] = e;
    hss_push(&local, 0);
    active_context = &local;
    hss_dispatch(&local, pc);
    active_context = previous;
    return local.r[4];
}

static HssWord native_argument(HssWord value) {
    return value >= 0x0271b3b8u && value < 0x027dc850u ? (HssWord)hss_address(value) : value;
}

void hss_indirect_call(HssContext *c, HssWord target) {
    if ((target >= 0x02700000u && target < 0x0271b3b8u) || (target >= 0x100u && target < 0x1e2cu)) {
        hss_dispatch(c, target);
        return;
    }
    HssWord args[16];
    for (unsigned int i = 0; i < 16; ++i)
        args[i] = native_argument(i < 4 ? c->r[i + 6] : hss_load32(c->sp + 4 + (i - 4) * 4));
    hss_last_service = target;
    /* The recovered C33 call site masks function pointers to 28 bits.
     * Restore the MIPS cached segment only for this port's linked code. */
    if (target>=0x0e000000u && target<0x0e100000u) hss_fault(target);
    target |= 0x80000000u;
    c->r[4] = ((Service)target)(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7],
                               args[8],args[9],args[10],args[11],args[12],args[13],args[14],args[15]);
    c->sp += 4;
}

int hss_application_main(void) {
    hss_stage = 1;
    hss_data_arena = platform_allocate(hss_data_size);
    original_stack = platform_allocate(65536);
    if (!hss_data_arena || !original_stack) return -1;
    hss_fill_bytes(hss_data_arena, 0, hss_data_size);
    hss_copy_bytes(hss_data_arena, hss_initial_data, hss_initial_size);
    hss_stage = 2;
    if (!hss_install_platform()) return -2;
    hss_enter(0x0270005eu, 0,0,0,0);
    hss_stage = 3;
    /* The old Init_Gam_Com also copied executable bytes into low RAM. Both
     * code regions have been compiled into C, so only GUI initialization runs. */
    HssWord result = hss_enter(0x02700194u,0,0,0,0);
    hss_stage = 4;
    if (result != ~0u) {
        hss_enter(0x0270b7aau,0,0,0,0);
        hss_enter(0x0270021eu,0,0,0,0);
    }
    hss_stage = 5;
    hss_close_platform();
    platform_release(original_stack);
    platform_release(hss_data_arena);
    original_stack = hss_data_arena = 0;
    return result;
}
