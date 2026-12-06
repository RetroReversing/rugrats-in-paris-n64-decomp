extern s32 computeChannelModulation(s32, s32);

/* Returns the 16-bit quaternary modulation value for a channel record (offset 250). */
s32 getChannelQuaternaryModulation(s32 channel) {
    return computeChannelModulation(channel, channel + 250) & 0xffff;
}
