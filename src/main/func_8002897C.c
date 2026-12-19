#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 osPfsIsPlug(void *, u8 *);
extern u32 gPadMesgQueue;
/* Returns 1 if the controller pak is plugged in (bit 0 of the pfs status byte), else 0. */ s32 func_8002897C(s32 * arg0) {
    u8 pfsStatus;
    if (osPfsIsPlug(&gPadMesgQueue, &pfsStatus) == 0) {
        if (pfsStatus & 1) return 1;
    }
    return 0;
}

