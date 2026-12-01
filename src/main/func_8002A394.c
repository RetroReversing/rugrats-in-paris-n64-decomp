#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern volatile s32 D_800606D4;
extern u8 D_8011F9C4[];
s32 func_8002A394(void) {
    s32 done = 0;
    do {
        do {
            s32 i;
            for (i = 0; i < 0x10; i += 8) {
                if (D_8011F9C4[i] != 0) {
                    done = 1;
                }
            }
        } while (D_800606D4 >= 0);
    } while (done != 1);
    return 0;
}

