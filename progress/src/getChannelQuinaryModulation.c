extern s32 computeChannelModulation(s32, s32);

/* Returns the 16-bit quinary modulation value for a channel record (offset 268). */
s32 getChannelQuinaryModulation(s32 channel) {
    return computeChannelModulation(channel, channel + 268) & 0xffff;
}
