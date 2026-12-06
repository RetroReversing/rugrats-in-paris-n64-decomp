#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80239364 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036904 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C644 in TWINE (local match library) (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
extern s32 gAudioVoices;
/* Clears the state byte of one 0x68-byte voice record in gAudioVoices. */ void func_80039534(s32 voiceIdx) {
    M2C_FIELD(((voiceIdx * 0x68) + gAudioVoices), s8 *, 0) = 0;
}
