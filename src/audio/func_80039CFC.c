#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80239B2C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800370CC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE0C in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 gSlotDurations[];

/* Returns the rate table entry for a voice from its index at 0x4B; index 0xFF uses the default entry 8. */ s32 func_80039CFC(u8 *voice) {
    s32 *table = gSlotDurations;
    u8 rateIndex = voice[0x4B];
    s32 *entry;

    if (rateIndex != 0xFF) {
        entry = &table[rateIndex];
    } else {
        entry = &table[8];
    }
    return *entry;
}

