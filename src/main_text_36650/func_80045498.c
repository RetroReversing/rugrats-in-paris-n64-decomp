#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

s32 binarySearchRecords();
extern s16 gSoundRecordKey;
extern s32 gWorkerEntryCount;
extern char gWorkerEntryFlagsView[];
extern char gWorkerEntryDataView[];
extern s32 compareSoundRecordId;

/* Searches each sound bank's sorted records for soundId and returns the matching record, or 0 if no bank has it. */ /* Searches each sound bank's sorted records for soundId; returns the record or 0. */ s32 func_80045498(s16 soundId) {
int __repair_literal;

    s32 bankByteOffset;
    s32 bankIndex;
    s32 foundRecord;

    gSoundRecordKey = soundId;
    bankIndex = 0;
__repair_literal = 0;

    if (gWorkerEntryCount > __repair_literal) {
        s32 *callback = &compareSoundRecordId;
        bankByteOffset = 0;
        for (;;) {
            foundRecord = binarySearchRecords(&gSoundRecordKey, *(s32 *)(gWorkerEntryDataView + bankByteOffset), *(u16 *)(gWorkerEntryFlagsView + bankByteOffset), 0xC, callback);
            bankIndex += 1;
            if (foundRecord != 0) {
                break;
            }
            bankByteOffset += 8;
            if (bankIndex >= gWorkerEntryCount) {
                goto block_4;
            }
        }
    } else {
block_4:
        foundRecord = 0;
    }
    return foundRecord;
}

