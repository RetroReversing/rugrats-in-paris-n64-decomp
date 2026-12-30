#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK freeObjectsById(s32);                         /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK endCurrentTask();                            /* extern */
extern void *gCurrentTask;
extern M2C_UNK fadeSpriteStep;

/* Task body for an effect: fades it up over eight frames, holds, fades it back down while applying the callback to the effect's objects, then frees them and ends the task. */ void func_80015CE0(void) {
    s32 effectId;
    u32 i;
    u32 j;
    void *effect;
    void *taskData;

    taskData = M2C_FIELD(gCurrentTask, M2C_UNK **, 0x24);
    i = 0;
    effectId = M2C_FIELD(taskData, s32 *, 0);
    effect = M2C_FIELD(taskData, M2C_UNK **, 4);
    for (; i < 8U; i++) {
        M2C_FIELD(effect, u8 *, 0x150) = (u8) (M2C_FIELD(effect, u8 *, 0x150) + 0xF);
        M2C_FIELD(effect, u16 *, 0x158) = (u16) (M2C_FIELD(effect, u16 *, 0x158) | 0x300);
        waitFrames(1);
    }
    waitFrames(4);
    j = 0;
    for (; j < 8U; j++) {
        M2C_FIELD(effect, u8 *, 0x150) = (u8) (M2C_FIELD(effect, u8 *, 0x150) - 0xF);
        M2C_FIELD(effect, u16 *, 0x158) = (u16) (M2C_FIELD(effect, u16 *, 0x158) | 0x300);
        applyToObjectsById((effectId + 0x101) & 0xFFFF, &fadeSpriteStep);
        waitFrames(1);
    }
    freeObjectsById((effectId + 0x101) & 0xFFFF);
    M2C_FIELD(effect, u16 *, 0x158) = (u16) (M2C_FIELD(effect, u16 *, 0x158) | 0x320);
    endCurrentTask();
}

