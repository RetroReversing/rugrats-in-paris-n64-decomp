#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to assignDataBankSerial in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 D_800680E0[];
extern u8 D_80068104[];
extern s32 D_80069330;

/* Stamps the slot with the next serial number, skipping serials already used by other active slots, and returns it. */ s32 func_80032F00(s32 slotIndex) {
    u8 *__base_D_800E2CC0;
    
s32 __repair_phase_temp_a0;
s32 __repair_phase___repair_phase_temp_a0;
    s32 temp_v0;
    s32 nextSerial;
    
    u32 scanIndex;

    for (;;) {
s32 __block___repair_phase_temp_a0;
u32 __block_var_v1;
s32 cache;

        __block_var_v1 = 0;
loop_2:
        ;
        cache = D_80069330;
        __block___repair_phase_temp_a0 = 0;
        for (;;) {
            if ((*((__base_D_800E2CC0 = D_800680E0) + __block___repair_phase_temp_a0) == 0) || (__block_var_v1 == slotIndex) || (*(s32 *)(D_80068104 + __block___repair_phase_temp_a0) != cache)) {
                __block_var_v1 += 1;
                __block___repair_phase_temp_a0 += 0x1228;
                if (__block_var_v1 < 2U) {
                    continue;
                }
            }
            break;
        }
        if (__block_var_v1 != 2) {
            __repair_phase___repair_phase_temp_a0 = D_80069330 + 1;
            D_80069330 = __repair_phase___repair_phase_temp_a0;
            __block_var_v1 = 0;
            if (__repair_phase___repair_phase_temp_a0 == -1) {
                D_80069330 = 0;
                continue;
            }
            goto loop_2;
        }
        break;
    }
    __repair_phase_temp_a0 = slotIndex * 0x1228;
    *(s32 *)(D_80068104 + __repair_phase_temp_a0) = D_80069330;
    nextSerial = D_80069330 + 1;
    D_80069330 = nextSerial;
    if (nextSerial == -1) {
        D_80069330 = 0;
    }
    return *(s32 *)(D_80068104 + __repair_phase_temp_a0);
}

