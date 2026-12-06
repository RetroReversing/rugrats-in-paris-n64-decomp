#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 osPfsIsPlug(void *, u8 *);
extern u32 gPadMesgQueue;
s32 func_8002897C(void) {
    u8 sp10;
    if (osPfsIsPlug(&gPadMesgQueue, &sp10) == 0) {
        if (sp10 & 1) return 1;
    }
    return 0;
}

