#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s32 soundResolveHandle(void);
extern u8 gAudioReady;
extern s32 gVoiceNextHandle;
extern s32 gVoiceFlags;
extern s32 gVoiceHandle;

/* Resolves the current sound handle, then walks the chain of voices that carry it and sets flag 0x8 on each one.
 * Returns 0 if a voice matched, otherwise -1. */
s32 func_8003B948(s32 arg0)
{
    s32 handle;
    s32 result;
    u32 voiceOffset;

    result = -1;
    if (gAudioReady != 0) {
        handle = soundResolveHandle();
        if (handle != -1) {
            do {
                { u32 voiceIndex = (u8)handle; voiceOffset = (voiceIndex * 13) << 5; }
                if (*(s32 *)((u8 *)&gVoiceHandle + voiceOffset) == handle) {
                    result = 0;
                    *(s32 *)((u8 *)&gVoiceFlags + voiceOffset) |= 8;
                }
                handle = *(s32 *)((u8 *)&gVoiceNextHandle + voiceOffset);
            } while (handle != -1);
        }
    }
    return result;
}
