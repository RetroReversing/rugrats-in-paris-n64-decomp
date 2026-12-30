#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80243DE4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F624 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800994B4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 audioVoiceIsActive();
s32 clearVoiceState();
s32 voiceListRemove();
s32 linkVoiceIntoGroup();
s32 allocVoiceSlot();
extern char gVoicePool[];
extern char gVoiceKeepFlag[];
extern char gVoiceHandle[];
extern char gVoiceInUseFlag[];

/* Allocates a free voice slot for a group, resets its flags and handle, and links it into that group's list; returns the slot index or -1. */ s32 func_800463A4(s32 groupId) {
    s32 voiceOffset;
    s32 group;
    s32 voiceIndex;
    void *voice;

    group = groupId & 0xFF;
    voiceIndex = allocVoiceSlot(group, 0xFF, 0xFFFF, 1);
    if (voiceIndex != -1) {{ s32 __repair_value; __repair_value = voiceIndex * 0x1A0; voiceOffset = __repair_value; }
        voice = voiceOffset + gVoicePool;
        *(gVoiceInUseFlag + voiceOffset) = 1;
        *(gVoiceKeepFlag + voiceOffset) = 1;
        voiceListRemove(voice);
        *(s32 *)(gVoiceHandle + voiceOffset) = voiceIndex | ~0xFF;
        if (audioVoiceIsActive(voiceIndex) & 0xFF) {
            clearVoiceState(voiceIndex);
        }
        *(s32 *)(gVoicePool + voiceOffset) = 0;
        linkVoiceIntoGroup(voice, group);
    }
    return voiceIndex;
}

