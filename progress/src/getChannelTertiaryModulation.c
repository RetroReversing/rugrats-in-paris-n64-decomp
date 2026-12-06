s32 computeChannelModulation(s32 arg0, s32);
/* Returns the 16-bit tertiary modulation value for a channel record (offset 232). */
s32 getChannelTertiaryModulation(s32 channel) {
    return computeChannelModulation(channel, channel + 232) & 0xFFFF;
}
