#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void returnChainNodeToPool(void *, void **); /* matched callee */
void **findChainLink();                             /* extern */

/* Finds a chain node matching the key and returns it to the pool; returns 1 if a node was released, 0 otherwise. */ s32 func_80024898(void *arg0) {
    s32 found;
    void **link;

    link = findChainLink();
    if (link == NULL) {
        found = 0;
    } else {
        returnChainNodeToPool(arg0, link);
        found = 1;
    }
    return found;
}

