#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80083EB0 in Rogue Squadron (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8024294C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002CA9C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009692C in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968A4 (matched), with its names changed by decompdecomp */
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

extern char gBankSlotBindMap[];
extern char gGlobalSlotBindMap[];

/* Writes one byte of the slot bind map: the per-bank map when bankId is not 255, otherwise the global map. */ void func_8004381C(s32 slot, s32 bankId, s8 value) {
    s32 bankIndex = (u8)bankId;
    if (bankIndex != 0xFF) {
        char *bankMap = gBankSlotBindMap;
        u8 slotIndex = slot;
        char *entry = (char *)((bankIndex << 4) + (s32)bankMap);
        *(entry + slotIndex) = value;
    } else {
        gGlobalSlotBindMap[(u8)slot] = value;
    }
}

