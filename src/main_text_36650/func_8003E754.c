#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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
M2C_UNK applySequenceChannelMode(s32, s32, M2C_UNK, s32);      /* extern */
extern u8 gAudioReady;

/* Applies a channel mode to a sequence player, under the worker lock. Does nothing until audio is ready. */
void func_8003E754(u8 channel, u16 rampTime, M2C_UNK playerId, u8 mode) {
    if (gAudioReady != 0) {
        workerLockAcquire();
        applySequenceChannelMode(channel & 0xFF, rampTime & 0xFFFF, playerId, mode & 0xFF);
        workerLockRelease();
    }
}
