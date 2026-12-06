#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern u8 *getPendingFreeEntry(s32);
/* Returns the signed byte at offset 0x16 of the pending-free entry named by handle. */ u16 func_80031558(s32 handle) {
    return (s8)*(getPendingFreeEntry(handle) + 0x16);
}

