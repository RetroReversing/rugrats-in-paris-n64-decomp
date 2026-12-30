#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void workerLockAcquire(void);
void workerLockRelease(void);
s32 voiceStoreParam(s32, s32, u8, u8);
s32 soundResolveHandle(s32);
extern u8 gAudioReady;
extern char gVoiceNextHandle[];
extern char gVoiceFlags[];
extern char gVoiceHandle[];
extern unsigned char gVoiceParamMain[];
extern unsigned char gVoiceParamAlt[];

/* Walks the linked voices of a sound handle and sets the 14-bit modulation controller (MSB ctrl 1, LSB ctrl 0x21) on each; returns 0 if applied, -1 otherwise. */
s32 func_80049550(s32 handle, s32 value) {
    s32 result = -1;
    s32 voiceIndex;
    s32 voiceOffset = value;
    s32 nextOffset;

    if (gAudioReady != 0) {
        workerLockAcquire();
        handle = soundResolveHandle(handle);
        if (handle != -1) {
            while (handle != -1) {
                voiceIndex = handle & 0xff;
                voiceOffset = voiceIndex * 0x1a0;
                if (*((s32 *)(gVoiceHandle + voiceOffset)) != handle) {
                    goto done;
                }
                if (*((s32 *)(gVoiceFlags + voiceOffset)) & 2) {
                    voiceStoreParam(1, (u8)voiceIndex, gVoiceParamAlt[voiceOffset], ((u32)(value & 0xffff)) >> 7);
                    voiceStoreParam(0x21, (u8)voiceIndex, gVoiceParamAlt[voiceOffset], value & 0x7f);
                } else {
                    voiceStoreParam(1, (u8)voiceIndex, gVoiceParamMain[voiceOffset], ((u32)(value & 0xffff)) >> 7);
                    voiceStoreParam(0x21, (u8)voiceIndex, gVoiceParamMain[voiceOffset], value & 0x7f);
                }
                nextOffset = voiceIndex * 0x1a0;
                handle = *((s32 *)(gVoiceNextHandle + nextOffset));
                result = 0;
            }
        }
    done:
        workerLockRelease();
    }
    return result;
}
