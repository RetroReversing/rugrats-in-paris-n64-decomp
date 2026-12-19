#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80244B3C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003037C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioVoiceApplyEnvelope in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 a; s32 b; u32 c; u32 max; } EnvA20C;
typedef struct { u8 pad0[0x24]; s32 f24; u8 pad28[8]; u16 h30; u8 pad32[0x26]; s32 f58; s32 f5C; u8 pad60[3]; u8 b63; } VoiceA20C;
typedef struct { u32 w0; s32 w4; } EvA20C;
extern s32 gVoiceSourceA;
extern s32 gVoiceSourceB;
extern u32 gVoiceVolume;
extern u32 gVoiceVolumeLimit;
s32 lookupKeyRecord(u16, s32 *);
void audioVoiceSetup(u8, u32 *, s32);

/* Computes the voice volume from an envelope entry (mode in byte 0, value in w4), clamps it, and sets up the voice. */
/* Sets the voice volume from an envelope entry (mode in byte 0, value in w4), clamps it to gVoiceVolumeLimit, and applies it to the voice. Does nothing if the lookup fails. */ /* Sets the voice volume from an envelope entry (mode in byte 0, value in w4), clamps it to gVoiceVolumeLimit, and applies it to the voice; returns 0 unless the lookup failed. */ s32 func_800470FC(VoiceA20C *voice, EvA20C *envelope) {
    s32 flag;
    u32 *volumePtr;
    u8 channel;

    if (lookupKeyRecord(envelope->w0 >> 8, &gVoiceSourceA) != 0) {
        goto __shared_return_0;
    }
    switch (*(u8 *)envelope) {
    case 0:
        gVoiceVolume = envelope->w4;
        break;
    case 1:
        { s32 voiceLevel = voice->h30; s32 envValue = envelope->w4; gVoiceVolume = (u32)((0x7F - voiceLevel) * envValue) / 127; }
        break;
    case 2:
        gVoiceVolume = (u32)(voice->h30 * envelope->w4) / 127;
        break;
    default:
        gVoiceVolume = 0;
        break;
    }
    volumePtr = &gVoiceVolume;
    if (*volumePtr >= gVoiceVolumeLimit) {
        *volumePtr = gVoiceVolumeLimit - 1;
    }
    channel = voice->b63;
    if (!(voice->f24 & 0x200)) {
        audioVoiceSetup(channel, volumePtr - 2, 1);
        voice->f5C = gVoiceSourceA;
    } else {
        audioVoiceSetup(channel, volumePtr - 2, 0);
        voice->f5C = gVoiceSourceA;
    }
    voice->f24 |= 0x20;
    voice->f58 = gVoiceSourceB;
__shared_return_0:
    return 0;
}

