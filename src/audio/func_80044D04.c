#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to removeWorkerEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DF84 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097E14 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 workerLockAcquire();
s32 workerLockRelease();
extern char gWorkerEntryBlock[];
extern s32 gWorkerEntryCount;
extern char gWorkerEntryIds[];

typedef struct { s32 w[2]; } __repair_words2;
/* Removes the worker entry with the given id by shifting the later entries down one slot; returns 1 if it was found, else 0. */ s32 func_80044D04(s32 entryId) {
    volatile u64 unused;
    s32 temp_v1;
    s32 scanCount;
    s32 var_a0;
    s32 shiftIndex;
    s32 entryIndex;
    s32 var_v0;
    s32 byteOffset;
    void *var_a3;
    void *var_t0;

    scanCount = gWorkerEntryCount;
    var_a0 = entryId;
    entryIndex = 0;
    if (scanCount > 0) {
        var_a0 &= 0xFFFF;
        byteOffset = 0;
        for (;;) {
            if (*(u16 *)(gWorkerEntryIds + byteOffset) != var_a0) {
                entryIndex += 1;
                byteOffset += 8;
                if (entryIndex < scanCount) {
                    continue;
                }
            }
            break;
        }
    }
    if (entryIndex != gWorkerEntryCount) {
        workerLockAcquire();
        shiftIndex = entryIndex + 1;
        temp_v1 = shiftIndex * 8;
        if (shiftIndex < gWorkerEntryCount) {
            var_t0 = temp_v1 + gWorkerEntryBlock;
            var_a3 = temp_v1 + (gWorkerEntryBlock + 8);
            do {
                M2C_FIELD(var_t0, __repair_words2 *, 0x0) = *(__repair_words2 *) ((s8 *) var_a3 + 0x0);
                var_t0 += 8;
                shiftIndex += 1;
                var_a3 += 8;
            } while (shiftIndex < gWorkerEntryCount);
        }
        gWorkerEntryCount -= 1;
        workerLockRelease();
        return 1;
    }
    return 0;
}

