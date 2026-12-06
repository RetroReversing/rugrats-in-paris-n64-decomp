#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s32 computeChannelModulation(s32, s32);

/* Returns the 16-bit nonary modulation value for a channel record (offset 340). */
s32 func_80043CEC(s32 channel) {
    return computeChannelModulation(channel, channel + 340) & 0xffff;
}
