s32 osPfsIsPlug(void *, u8 *);
extern u32 gPadMesgQueue;
s32 isPakPlugged(void) {
    u8 sp10;
    if (osPfsIsPlug(&gPadMesgQueue, &sp10) == 0) {
        if (sp10 & 1) return 1;
    }
    return 0;
}
