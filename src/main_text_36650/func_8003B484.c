#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023B2B4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038854 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E594 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 soundResolveHandle(u32);
extern s32 voiceStoreParam(s32, s32, u8, s32);
extern s32 gVoiceNextHandle, gVoiceFlags, gVoiceHandle;
extern u8 gVoiceParamMain, gVoiceParamAlt;
/* Sets the effect send level (voice parameter 0x83) on every voice playing soundId; returns 0 if a voice was found, -1 otherwise. */ s32 func_8003B484(u32 soundId, s32 level) {
    s32 index, offset, handle, result, ret, end;
    result = -1;
    handle = soundResolveHandle(soundId);
    if (handle == result) goto done;
    end = -1;
    {
again:
        index = handle & 0xff;
        offset = index * 0x1a0;
        if (*(s32 *)((s8 *)&gVoiceHandle + offset) != handle) goto done;
        {
            if (*(s32 *)((s8 *)&gVoiceFlags + offset) & 2) {
                voiceStoreParam(0x83, index, *(&gVoiceParamAlt + offset), level & 0xff);
            } else {
                voiceStoreParam(0x83, index, *(&gVoiceParamMain + (handle & 0xff) * 0x1a0), level & 0xff);
            }
            handle = *(s32 *)((s8 *)&gVoiceNextHandle + index * 0x1a0);
            result = 0;
            if (handle != end) goto again;
        }
    }
done:
    return result;
}
