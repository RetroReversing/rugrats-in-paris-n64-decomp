#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gMenuItemCount;

/* Returns index if it is still on the menu after a step in direction (-1 up, 1 down), or -1 if the step leaves it. */ s32 func_80011544(s32 index, s32 direction) {
    s32 result;

    if (direction == -1) {
        result = index;
        if (index < 0) {
            return -1;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return result;
    }
    direction = -1;
    if (index == gMenuItemCount) {
        return direction;
    }
    
    return (index);
}

