#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *findStreamEntry();
extern s32 gStreamErrorFlag;

/* Closes the open stream entry found by findStreamEntry and returns 1; if none matches, copies gStreamErrorFlag into outError (when given) and returns 0. */ s32 func_80027F28(s32 arg0, s32 *outError) {
    s32 *entry;

    entry = findStreamEntry();
    if (entry != NULL) {
        *entry = 0;
        return 1;
    }
    if (outError != NULL) {
        *outError = gStreamErrorFlag;
    }
    return 0;
}

