extern s32 computeChannelModulation(s32, s32);

/* Returns the 16-bit septenary modulation value for a channel record (offset 304). */
s32 getChannelSeptenaryModulation(s32 channel) {
    return computeChannelModulation(channel, channel + 304) & 0xffff;
}
