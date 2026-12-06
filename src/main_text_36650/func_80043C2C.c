#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 computeChannelModulation(s32 arg0, s32);
/* Returns the 16-bit tertiary modulation value for a channel record (offset 232). */
s32 func_80043C2C(s32 channel) {
    return computeChannelModulation(channel, channel + 232) & 0xFFFF;
}
