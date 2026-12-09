#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to resetAudioResourceTables in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E7B4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098644 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 noopAudioResetHook();
extern s32 gKeyTableCount;
extern s32 gSortedTableCount;
extern s32 gCountedEntryCount;
extern s32 gLoadedGroupEntryCount;
extern s32 gSortedEntryCount;
extern char gSortedEntryBuckets[];
extern char gSortedEntryBucketStarts[];
extern s32 gWorkerEntryCount;

/* Zeroes the audio lookup counters and the sorted and bucket tables, then runs the follow-up init noopAudioResetHook. */ void func_80045534(void) {
    s32 tableOffset;

    tableOffset = 0;
    gKeyTableCount = 0;
    gSortedTableCount = 0;
    gCountedEntryCount = 0;
    gLoadedGroupEntryCount = 0;
    gWorkerEntryCount = 0;
    gSortedEntryCount = 0;
    do {
        *(s16 *)(gSortedEntryBuckets + tableOffset) = 0;
        *(s16 *)(gSortedEntryBucketStarts + tableOffset) = 0;
        tableOffset += 4;
    } while (tableOffset < 0x800);
    noopAudioResetHook();
}

