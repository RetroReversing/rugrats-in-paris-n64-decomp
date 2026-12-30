#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80237EE0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035480 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B1C0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 active; u8 pad[7]; f64 time; u32 now; u32 prev; u8 rest[0x50]; } E8B1C0;
extern E8B1C0 *gAudioVoices;
extern u16 gAudioVoiceCount;
/* For each active audio voice, shifts its timestamps: prev takes the old now, and now takes the latest time. */ void func_800380B0(u16 * arg0) {
    s32 voiceIndex;
    E8B1C0 *voice;
    for (voiceIndex = 0; voiceIndex < gAudioVoiceCount; voiceIndex++) {
        if (gAudioVoices[voiceIndex].active != 0) {
            voice = &gAudioVoices[voiceIndex];
            voice->prev = voice->now;
            voice->now = voice->time;
        }
    }
}
