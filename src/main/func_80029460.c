#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void addResourceRequest(void *, s32, s32);
s32 rebaseTableOffsets(s32, s32);
s32 parseDecimalInt(void *);
extern u8 assetSubTableHead[];

s32 func_80029460(s32 arg0, void *arg1, s32 *arg2) {
    s32 hdr;
    s32 base;
    s32 v;
    s32 tmp;
    u32 i;
    if (*((u8 *)arg1 + 8) != 0) {
        addResourceRequest(assetSubTableHead, parseDecimalInt((u8 *)arg1 + 8), arg0);
    }
    i = 0;
    (void)&tmp;
    hdr = arg0;
    base = arg0;
    if (*(s32 *)arg0 != 0) {
        do {
            v = base + *(s32 *)(arg0 + i * 4 + 4);
            *(s32 *)(arg0 + i * 4 + 4) = v;
            rebaseTableOffsets(base, v);
            i += 1;
        } while (i < *(u32 *)hdr);
    }
    *(u16 *)((u8 *)arg1 + 2) &= 0xFFFE;
    *arg2 = arg0;
    return 1;
}

