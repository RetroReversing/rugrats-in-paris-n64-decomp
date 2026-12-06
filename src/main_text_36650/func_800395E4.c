#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 osWritebackDCache();
/* Writes back the data cache for a buffer sized in 16-bit units (byte length = count * 2). */
void func_800395E4(s32 buffer, s32 count) {
    osWritebackDCache(buffer, count * 2);
}
