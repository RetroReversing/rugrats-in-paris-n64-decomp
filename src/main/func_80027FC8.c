#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 seekStreamEntry();
void *findStreamEntry();
s32 readStreamEntry();
extern s32 gStreamErrorFlag;

/* Reads size bytes at offset from an open stream into dest, returning 1 on success; on failure it returns 0 and reports the error through errorOut if given. */ s32 func_80027FC8(s32 streamId, s32 dest, s32 offset, s32 size, s32 *errorOut) {
    void *entry;

    entry = findStreamEntry();
    if (entry == NULL) {
        gStreamErrorFlag = 5;
        if (errorOut == NULL) {
            return 0;
        }
        *errorOut = 5;
        goto block_10;
    }
    if (!(seekStreamEntry(entry, offset) & 0xFF)) {
        if (errorOut == NULL) {
            return 0;
        }
        *errorOut = gStreamErrorFlag;
block_10:
        return 0;
    }
    readStreamEntry(entry, dest, size);
    do { if (errorOut != NULL) {
        *errorOut = gStreamErrorFlag;
    } } while (0);
    return gStreamErrorFlag == 0;
}

