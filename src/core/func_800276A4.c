#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Counts the nodes in a heap region list, following each node's next pointer until NULL. */ s32 func_800276A4(s32 *head) {
    s32 *node;
    s32 count;

    node = head;
    count = 0;
    if (node != NULL) {
        do {
            node = (s32 *) *node;
            count += 1;
        } while (node != NULL);
    }
    return count;
}

