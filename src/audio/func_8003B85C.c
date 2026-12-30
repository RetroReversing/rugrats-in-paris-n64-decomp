#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023B68C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038C2C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E96C in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 soundResolveHandle(u32);
extern s32 voiceStoreParam(s32, s32, u8, s32);
extern s32 gVoiceNextHandle, gVoiceFlags, gVoiceHandle;
extern u8 gVoiceParamMain, gVoiceParamAlt;
/* Sets the volume (MIDI controller 7, 0-127) on every voice playing soundId; returns 0 if a voice was found, -1 otherwise. */ s32 func_8003B85C(u32 soundId, s32 volume) {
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
                voiceStoreParam(7, index, *(&gVoiceParamAlt + offset), volume & 0xff);
            } else {
                voiceStoreParam(7, index, *(&gVoiceParamMain + index * 0x1a0), volume & 0xff);
            }
            handle = *(s32 *)((s8 *)&gVoiceNextHandle + index * 0x1a0);
            result = 0;
            if (handle != end) goto again;
        }
    }
done:
    return result;
}
