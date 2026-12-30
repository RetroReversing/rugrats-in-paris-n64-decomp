#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK endCurrentTask(void);                         /* extern */
extern void *gCurrentTask;
extern u8 gPlayerCursorIds[];
extern M2C_UNK setObjectPulseLow;
extern M2C_UNK setObjectPulseHigh;

/* Pulses the two cursor objects of the current player five times, alternating high and low, then ends the task. */
/* Pulses the current player's three cursor objects five times, alternating high and low, then ends the task. */ void func_800136E4(void) {
    u16 pulseIndex;
    u16 playerSlot = *M2C_FIELD(gCurrentTask, s32 **, 0x24);
    u16 cursorId = *(u16 *)(gPlayerCursorIds + playerSlot * 2);
    for (pulseIndex = 0; pulseIndex < 5; pulseIndex++) {
        applyToObjectsById((u16)(cursorId - 0x1FE), &setObjectPulseHigh);
        applyToObjectsById((u16)(cursorId - 0x1F5), &setObjectPulseHigh);
        applyToObjectsById((u16)(playerSlot - 0x1EB), &setObjectPulseHigh);
        waitFrames(3);
        applyToObjectsById((u16)(cursorId - 0x1FE), &setObjectPulseLow);
        applyToObjectsById((u16)(cursorId - 0x1F5), &setObjectPulseLow);
        applyToObjectsById((u16)(playerSlot - 0x1EB), &setObjectPulseLow);
        waitFrames(3);
    }
    endCurrentTask();
}
