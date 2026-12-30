#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80242D1C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
s32 computeChannelModulation(s32 channel, s32 channelRecord);

/* Returns the low 16 bits of the modulation value computed for a channel, read from the record 196 bytes after it. */
s32 func_80043BEC(s32 channel) {
    return computeChannelModulation(channel, channel + 196) & 0xFFFF;
}
