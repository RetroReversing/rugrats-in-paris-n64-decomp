#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void returnChainNodeToPool(void *, void **); /* matched callee */
void **findPoolItemLink();                             /* extern */

/* Releases the pool item found in chainHead's chain back to the pool; returns 1 if released, 0 if it was not found. */ s32 func_80024920(void *chainHead) {
    s32 released;
    void **link;

    link = findPoolItemLink();
    if (link == NULL) {
        released = 0;
    } else {
        returnChainNodeToPool(chainHead, link);
        released = 1;
    }
    return released;
}

