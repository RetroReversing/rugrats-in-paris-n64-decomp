#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void buildTransformMtx(void *, void *);
void setIdentityMtx(void *);

/* Fills dst with a 4x4 matrix chosen by the low nibble of mode: built from a transform (0), copied (2), or set to identity (other). */ void func_8001EC50(s32 mode, void *src, void *dst) {
    switch (mode & 0xF) {
        case 0:
            buildTransformMtx(src, dst);
            break;
        case 2:
            __builtin_memcpy(dst, src, 0x40);
            break;
        default:
            setIdentityMtx(dst);
            break;
    }
}

