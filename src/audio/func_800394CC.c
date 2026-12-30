#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_802392FC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003689C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceResetSlot in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 *gAudioVoices;
#define FIELD(p, T, off) (*(T *)((u8 *)(p) + (off)))
/* Starts releasing an active audio voice: sets its release timer, or, if it is already in the one-shot state, clears that state and returns. */ void func_800394CC(s32 voiceIndex) {
    u8 *voices;
    void *voice;
    voices = gAudioVoices;
    voice = (void *)((u32)(voiceIndex * 0x68) + (u32)voices);
    if (FIELD(voice, u8, 0) != 0) {
        FIELD(voice, u16, 0x28) = 0x14U;
        if (FIELD(voice, u8, 1) != 0) {
            FIELD(voice, u8, 1) = 0U;
            return;
        }
        FIELD(voice, s8, 0x5C) = 3;
        FIELD(voice, s32, 0x54) = 0;
        FIELD(voice, s32, 0x50) = 0;
        FIELD(voice, f32, 0x58) = (f32) FIELD(voice, f32, 0x4C);
        FIELD(voice, u16, 0x48) = (u16) FIELD(voice, u16, 0x28);
    }
}
