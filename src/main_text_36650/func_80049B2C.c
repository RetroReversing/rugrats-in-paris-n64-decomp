#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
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

M2C_UNK workerLockAcquire();
M2C_UNK workerLockRelease();
s32 playSoundById(s32, s32, s32);
extern u8 gAudioReady;

/* Plays sound soundId at volume and pan under the worker lock. Returns the note id, or -1 if audio is not ready or the sound has no record. */
s32 func_80049B2C(u16 soundId, u8 volume, s32 pan) {
    s32 var_s0;

    var_s0 = -1;
    if (gAudioReady != 0) {
        workerLockAcquire();
        var_s0 = playSoundById(soundId & 0xFFFF, volume & 0xFF, pan & 0xFF);
        workerLockRelease();
    }
    return var_s0;
}
#else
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

M2C_UNK workerLockAcquire();
M2C_UNK workerLockRelease();
s32 playSoundById(s32, s32, s32);
extern u8 gAudioReady;

/* Plays sound soundId at volume and pan under the worker lock. Returns the note id, or -1 if audio is not ready or the sound has no record. */
s32 func_80049B2C(s32 soundId, s32 volume, s32 pan) {
    s32 var_s0;

    var_s0 = -1;
    if (gAudioReady != 0) {
        workerLockAcquire();
        var_s0 = playSoundById(soundId & 0xFFFF, volume & 0xFF, pan & 0xFF);
        workerLockRelease();
    }
    return var_s0;
}
#endif
