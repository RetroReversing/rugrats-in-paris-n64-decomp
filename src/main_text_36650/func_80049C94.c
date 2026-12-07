#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) 0
#endif
s32 audioVoiceIsActive(s32);
unsigned int isAudioVoiceBusy(void);
extern u8 gAudioReady;
extern s8 gVoiceAllocDisabled;
extern u8 gVoiceCount;

/* Returns 1 when no audio voice is busy; sets gVoiceAllocDisabled while it checks. */
s32 func_80049C94(void) {
    s32 voiceIndex;
    s32 status = 0;
    s32 count;
    s32 result;
    s64 checkState;
    s64 *checkStatePtr = &checkState;
    if (gAudioReady == 0) goto done;
    gVoiceAllocDisabled = 1;
    if ((u8)isAudioVoiceBusy() == 0) {
        if ((count = gVoiceCount) > 0) {
            voiceIndex = 0;
            do {
                status |= audioVoiceIsActive(voiceIndex);
                voiceIndex++;
            } while (voiceIndex < gVoiceCount);
        }
    } else {
        status = 1;
    }
clear:
    gVoiceAllocDisabled = 0;
done:
    return (u8)status == 0;
}
