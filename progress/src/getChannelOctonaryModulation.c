extern s32 computeChannelModulation(s32, s32);

/* Returns the 16-bit octonary modulation value for a channel record (offset 322). */
s32 getChannelOctonaryModulation(s32 channel) {
    return computeChannelModulation(channel, channel + 322) & 0xffff;
}
