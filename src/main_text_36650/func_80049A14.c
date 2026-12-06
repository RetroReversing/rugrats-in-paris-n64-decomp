#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void workerLockAcquire(void);
extern void workerLockRelease(void);
extern s32 soundResolveHandle(s32);
extern void voiceStoreParam(u8, u8, u8, u8);
extern u8 gAudioReady;
extern s32 gVoiceNextHandle, gVoiceFlags, gVoiceHandle;
extern u8 gVoiceParamMain, gVoiceParamAlt;

/* Sets parameter 0x40 on every voice in the chain that starts at the resolved handle; returns -1 if none. */
s32 func_80049A14(s32 soundHandle, s32 paramValue) {
    register s32 voiceIndex;
    s32 voiceOffset, voiceHandle, found, stopHandle, value;

    voiceHandle = soundHandle;
    found = -1;
    value = paramValue;
    if (gAudioReady != 0) {
        workerLockAcquire();
        voiceHandle = soundResolveHandle(voiceHandle);
        if (voiceHandle == found) goto unlock;
        stopHandle = -1;
again:        {
            voiceIndex = voiceHandle & 0xFF;
            voiceOffset = voiceIndex * 0x1A0;
            if (*(s32 *)((s8 *)&gVoiceHandle + voiceOffset) != voiceHandle) goto unlock;
            if (*(s32 *)((s8 *)&gVoiceFlags + voiceOffset) & 2) {
                do { voiceStoreParam(0x40, voiceIndex, *(&gVoiceParamAlt + voiceOffset), value); } while (0);
            } else {
                voiceStoreParam(0x40, voiceIndex, *(&gVoiceParamMain + voiceIndex * 0x1A0), value);
            }
            voiceHandle = *(s32 *)((s8 *)&gVoiceNextHandle + voiceIndex * 0x1A0);
            found = 0;
            if (voiceHandle != stopHandle) goto again;
        }
unlock:
        workerLockRelease();
    }
    return found;
}
