#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s32 computeChannelModulation(s32, s32);

/* Returns the 16-bit quaternary modulation value for a channel record (offset 250). */
s32 func_80043C4C(s32 channel) {
    return computeChannelModulation(channel, channel + 250) & 0xffff;
}
