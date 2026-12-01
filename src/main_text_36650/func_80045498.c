#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8002E718 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in findSoundRecord in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in findSoundRecord in TWINE (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns, tried by autopilot */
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

s32 func_800425D0();
extern s16 D_80078D00;
extern s32 D_80082980;
extern char D_80082986[];
extern char D_80082988[];
extern s32 func_800455EC;

/* Searches each sound bank's sorted records for soundId; returns the record or 0. */ s32 func_80045498(s16 soundId) {
int __repair_literal;

    s32 byteOffset;
    s32 bankIndex;
    s32 foundRecord;

    D_80078D00 = soundId;
    bankIndex = 0;
__repair_literal = 0;

    if (D_80082980 > __repair_literal) {
        s32 *callback = &func_800455EC;
        byteOffset = 0;
        for (;;) {
            foundRecord = func_800425D0(&D_80078D00, *(s32 *)(D_80082988 + byteOffset), *(u16 *)(D_80082986 + byteOffset), 0xC, callback);
            bankIndex += 1;
            if (foundRecord != 0) {
                break;
            }
            byteOffset += 8;
            if (bankIndex >= D_80082980) {
                goto block_4;
            }
        }
    } else {
block_4:
        foundRecord = 0;
    }
    return foundRecord;
}

