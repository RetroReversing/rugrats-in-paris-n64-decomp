#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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

M2C_UNK playSfxVolume(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK endCurrentTask(void);                         /* extern */
s32 isBackdropEnabled();                                /* extern */
extern s32 gTransitionSpeed;
extern s32 gCountdownSecondsLeft;
extern s32 gCountdownSubTicks;
extern s32 gSpriteSequenceFlags;

/* Countdown task: while the backdrop is up and the 0x100 pause flag is clear, ticks a 60-frame sub-counter and decrements gCountdownSecondsLeft each time it wraps, warning below 10 seconds; at zero it sets 0x20 (time up) and ends itself. */ void func_8000CCB4(void) {
    s32 *flagsPtr = &gSpriteSequenceFlags;
    s32 flags;
    s32 secondsLeft;
    s32 subTicks;

loop_1:
    if (isBackdropEnabled() & 0xFF) {
        flags = *flagsPtr;
        do { if (!(flags & 0x100)) {
            subTicks = gCountdownSubTicks - gTransitionSpeed;
            gCountdownSubTicks = subTicks;
            if (subTicks < 0) {
                if (gCountdownSecondsLeft > 0) {
                    secondsLeft = gCountdownSecondsLeft - 1;
                    gCountdownSecondsLeft = secondsLeft;
                    if (secondsLeft < 0xA) {
                        playSfxVolume(0x17, 0x50);
                    }
                } else {
                    *flagsPtr = flags | 0x20;
                    endCurrentTask();
                }
                gCountdownSubTicks += 0x3C;
            }
        } } while (0);
    }
    waitFrames(1);
    goto loop_1;
}

