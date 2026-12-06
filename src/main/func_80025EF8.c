#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEntryTable;

/* Returns the address of entry index in gEntryTable; each entry is 0x1C bytes. */ s32 func_80025EF8(s32 index) {
    return gEntryTable + (index * 0x1C);
}

