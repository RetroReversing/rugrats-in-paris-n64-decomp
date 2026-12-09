#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023891C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035EBC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BBFC in TWINE (local match library) (matched), with its names changed by decompdecomp */
void initAudioMixer(s32 *, u16, u16, s32);
void initAudioSyncQueue(void);
s32 osAiSetFrequency(s32);
extern s32 gAudioOutputRateHz;

/* Sets the output sample rate, stores it in gAudioOutputRateHz, picks the rate mode from the flag bits and initializes the audio mixer with that configuration. */ s32 func_80038AEC(s32 *sampleRate, u16 voices, u16 streamMs, s32 flags) {
    s32 rateMode;

    initAudioSyncQueue();
    rateMode = osAiSetFrequency(*sampleRate);
    gAudioOutputRateHz = rateMode;
    *sampleRate = rateMode;
    if (flags & 0x10000) {
        rateMode = 2;
    } else if (flags & 0x20000) {
        rateMode = 3;
    } else if (flags & 0x40000) {
        rateMode = 4;
    } else if (flags & 0x80000) {
        rateMode = 0;
    } else {
        rateMode = 1;
    }
    initAudioMixer(sampleRate, voices, streamMs, rateMode);
    return 0;
}

