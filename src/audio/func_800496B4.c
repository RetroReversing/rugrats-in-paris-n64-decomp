#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void workerLockAcquire(void);
extern void workerLockRelease(void);
extern s32 soundResolveHandle(s32);
extern void voiceStoreParam(u8, u8, u8, u8);
extern u8 gAudioReady;
extern s32 gVoiceNextHandle, gVoiceFlags, gVoiceHandle;
extern u8 gVoiceParamMain, gVoiceParamAlt;

/* Stores a parameter on each voice in the chain that starts at a sound handle, under the audio worker lock; returns 0 if any voice matched, otherwise -1. */
s32 func_800496B4(s32 soundHandle, s32 paramValue) {
    register s32 voiceIndex;
    s32 voiceOffset, handle, found, stopHandle, paramCopy;

    handle = soundHandle;
    found = -1;
    paramCopy = paramValue;
    if (gAudioReady != 0) {
        workerLockAcquire();
        handle = soundResolveHandle(handle);
        if (handle == found) goto unlock;
        stopHandle = -1;
again:        {
            voiceIndex = handle & 0xFF;
            voiceOffset = voiceIndex * 0x1A0;
            if (*(s32 *)((s8 *)&gVoiceHandle + voiceOffset) != handle) goto unlock;
            if (*(s32 *)((s8 *)&gVoiceFlags + voiceOffset) & 2) {
                do { voiceStoreParam(0x5B, voiceIndex, *(&gVoiceParamAlt + voiceOffset), paramCopy); } while (0);
            } else {
                voiceStoreParam(0x5B, voiceIndex, *(&gVoiceParamMain + voiceIndex * 0x1A0), paramCopy);
            }
            handle = *(s32 *)((s8 *)&gVoiceNextHandle + voiceIndex * 0x1A0);
            found = 0;
            if (handle != stopHandle) goto again;
        }
unlock:
        workerLockRelease();
    }
    return found;
}
