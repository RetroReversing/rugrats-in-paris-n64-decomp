#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { u8 active; u8 pad[7]; void *arg; s32 id; u8 tail[8]; } Record93410;
extern Record93410 gAudioVoiceTable[];
extern u8 gVoiceCount;
void copyBaseParamsToSlot(void *, s32);

/* Flushes every active audio ring voice through the voice flush helper. */
void func_80040300(void) {
    s32 voiceIndex;

    for (voiceIndex = 0; voiceIndex < gVoiceCount; voiceIndex++) {
        if (gAudioVoiceTable[voiceIndex].active == 1)
            copyBaseParamsToSlot(gAudioVoiceTable[voiceIndex].arg, gAudioVoiceTable[voiceIndex].id);
    }
}
