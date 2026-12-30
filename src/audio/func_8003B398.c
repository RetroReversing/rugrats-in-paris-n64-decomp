#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023B1C8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038768 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E4A8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 soundResolveHandle(u32);
extern void voiceStoreParam(u8, u8, u8, u8);
extern s32 gVoiceNextHandle, gVoiceFlags, gVoiceHandle;
extern u8 gVoiceParamMain, gVoiceParamAlt;

/* Sets the stereo pan (0-127, 64 centre) on every voice playing soundId, as MIDI controller 10 on each matching voice; returns 0 if a voice was found, -1 otherwise. */ s32 func_8003B398(u32 soundId, s32 pan)
{
    s32 index, offset, handle, result, end;
    result = -1;
    handle = soundResolveHandle(soundId);
    if (handle == result) goto done;
    end = -1;
again:
    index = handle & 0xff;
    offset = index * 0x1a0;
    if (*(s32 *)((s8 *)&gVoiceHandle + offset) != handle) goto done;
    if (*(s32 *)((s8 *)&gVoiceFlags + offset) & 2) {
        voiceStoreParam(10, index, *(&gVoiceParamAlt + offset), pan & 0xff);
    } else {
        voiceStoreParam(10, index, *(&gVoiceParamMain + index * 0x1a0), pan & 0xff);
    }
    handle = *(s32 *)((s8 *)&gVoiceNextHandle + index * 0x1a0);
    result = 0;
    if (handle != end) goto again;
done:
    return result;
}
