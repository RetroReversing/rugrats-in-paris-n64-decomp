extern s32 computeChannelModulation(s32, s32);

/* Returns the 16-bit senary modulation value for a channel record (offset 286). */
s32 getChannelSenaryModulation(s32 channel) {
    return computeChannelModulation(channel, channel + 286) & 0xffff;
}
