extern s32 computeChannelModulation(s32, s32);

/* Returns the 16-bit nonary modulation value for a channel record (offset 340). */
s32 getChannelNonaryModulation(s32 channel) {
    return computeChannelModulation(channel, channel + 340) & 0xffff;
}
