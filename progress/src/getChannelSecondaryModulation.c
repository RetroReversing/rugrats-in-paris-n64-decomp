/* identical to func_80242D3C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
s32 computeChannelModulation(s32 channel, s32 channelRecord);

/* Returns the low 16 bits of the secondary modulation value for a channel, read from the record 214 bytes after it. */
s32 getChannelSecondaryModulation(s32 channel) {
    return computeChannelModulation(channel, channel + 214) & 0xFFFF;
}
