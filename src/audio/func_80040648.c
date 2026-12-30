#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 workerLockAcquire();
s32 workerLockRelease();
s32 voiceRelease();
extern u8 gAudioReady;
extern u8 gAudioVoiceTable[];

/* Releases ring voice slot voiceIndex if it is in state 1 (active), and marks the slot free. Does nothing until audio is ready. */
void func_80040648(s32 voiceIndex) {
    s32 entryOffset;

    if (gAudioReady != 0) {
        workerLockAcquire();
        entryOffset = voiceIndex * 0x18;
        if (*(gAudioVoiceTable + entryOffset) == 1) {
            *(gAudioVoiceTable + entryOffset) = 0;
            voiceRelease(voiceIndex);
        }
        workerLockRelease();
    }
}
