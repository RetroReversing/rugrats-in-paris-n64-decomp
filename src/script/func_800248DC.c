#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void returnChainNodeToPool(void *, void **); /* matched callee */
void **findChainHeadLink();                             /* extern */

/* Returns the head node of the list to the pool; returns 1 if a node was released, 0 if the list was empty. */ s32 func_800248DC(void * list, void * arg1) {
    s32 released;
    void **link;

    link = findChainHeadLink();
    if (link == NULL) {
        released = 0;
    } else {
        returnChainNodeToPool(list, link);
        released = 1;
    }
    return released;
}

