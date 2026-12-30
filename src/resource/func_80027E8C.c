#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getStreamFileSize(s32); /* matched callee */
void *allocStreamEntry();                              /* extern */
extern s32 *gStreamOffsets;
extern s32 gStreamErrorFlag;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_80027E8C_temp_v0;

/* Opens a stream entry for fileIndex: marks it in use and records its size and archive offset. Returns 0 and sets *errOut if no entry is free. */ s32 func_80027E8C(s32 fileIndex, s32 * errOut) {
    void *entry;

    entry = allocStreamEntry();
    if (entry != NULL) {
        (((Rec_func_80027E8C_temp_v0 *) entry)->m0) = 1;
        (((Rec_func_80027E8C_temp_v0 *) entry)->m4) = fileIndex;
        (((Rec_func_80027E8C_temp_v0 *) entry)->m8) = getStreamFileSize(fileIndex);
        (((Rec_func_80027E8C_temp_v0 *) entry)->mC) = 0;
        (((Rec_func_80027E8C_temp_v0 *) entry)->m10) = (s32) *(s32 *)((fileIndex * 4) + *gStreamOffsets);
        return 1;
    }
    if (errOut != NULL) {
        *errOut = gStreamErrorFlag;
    }
    return 0;
}

