#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

extern u8 gDataBankReady[];
extern u8 gAudioStreamSerials[];
extern s32 gDataBankNextSerial;

/* Stamps the slot with the next serial number, skipping serials already used by other active slots, and returns it. */ /* Stamps the slot with the next serial number, skipping serials already used by other active slots, and returns it. */ s32 func_80032F00(s32 slotIndex) {
    u8 *bankState;
    
s32 __repair_phase_temp_a0;
s32 __repair_phase___repair_phase_temp_a0;
    s32 temp_v0;
    s32 nextSerial;
    
    u32 scanIndex;

    for (;;) {
s32 scanOffset;
u32 slotsChecked;
s32 currentSerial;

        slotsChecked = 0;
loop_2:
        ;
        currentSerial = gDataBankNextSerial;
        scanOffset = 0;
        for (;;) {
            if ((*((bankState = gDataBankReady) + scanOffset) == 0) || (slotsChecked == slotIndex) || (*(s32 *)(gAudioStreamSerials + scanOffset) != currentSerial)) {
                slotsChecked += 1;
                scanOffset += 0x1228;
                if (slotsChecked < 2U) {
                    continue;
                }
            }
            break;
        }
        if (slotsChecked != 2) {
            __repair_phase___repair_phase_temp_a0 = gDataBankNextSerial + 1;
            gDataBankNextSerial = __repair_phase___repair_phase_temp_a0;
            slotsChecked = 0;
            if (__repair_phase___repair_phase_temp_a0 == -1) {
                gDataBankNextSerial = 0;
                continue;
            }
            goto loop_2;
        }
        break;
    }
    __repair_phase_temp_a0 = slotIndex * 0x1228;
    *(s32 *)(gAudioStreamSerials + __repair_phase_temp_a0) = gDataBankNextSerial;
    nextSerial = gDataBankNextSerial + 1;
    gDataBankNextSerial = nextSerial;
    if (nextSerial == -1) {
        gDataBankNextSerial = 0;
    }
    return *(s32 *)(gAudioStreamSerials + __repair_phase_temp_a0);
}

