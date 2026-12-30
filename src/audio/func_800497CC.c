#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_802354AC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032A4C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C8DC in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK workerLockAcquire();                            /* extern */
M2C_UNK workerLockRelease();                            /* extern */
s32 markVoicesByHandle(s32);                             /* extern */
extern u8 gAudioReady;

/* Marks the voices that belong to a handle while holding the audio worker lock; returns -1 if audio is not ready. */ s32 func_800497CC(s32 handle) {
    s32 markCount;

    markCount = -1;
    if (gAudioReady != 0) {
        workerLockAcquire();
        markCount = markVoicesByHandle(handle);
        workerLockRelease();
    }
    return markCount;
}

