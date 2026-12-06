extern s32 playSfxVolume(s32, s16);
/* Stream opcode: reads a slot index and a volume, then stores playSfxVolume's result for that slot in the context's sfx table at 0x20C. */ s32 opSetSfxVolume(u8 *ctx, s32 **stream) {
    s32 *cursor = *stream;
    s32 slot = *cursor;
    s32 volume;
    *stream = cursor + 1;
    volume = *(*stream);
    *stream = cursor + 2;
    (*(s32 **)(ctx + 0x20C))[slot] = playSfxVolume((*(s32 **)(ctx + 0x208))[slot], volume);
    return 0;
}
