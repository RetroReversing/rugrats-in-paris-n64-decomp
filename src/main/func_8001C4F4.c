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

M2C_UNK releaseEntry(s32);                         /* extern */
s32 queueCallbackEvent(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK disableBackdrop();                            /* extern */
extern s32 gIrisX;
extern s32 gIrisY;
extern s32 gIrisWidth;
extern s32 gIrisHeight;
extern u8 gFadeAlpha;
extern s32 gTransitionSpeed;
extern M2C_UNK emitIrisScissor;
extern M2C_UNK emitIrisWipeDisplayList;

/* Closes the screen: fades to black, then shrinks the iris window to nothing, then ends both tasks. */ void func_8001C4F4(void) {
    s32 irisTask;
    s32 fadeTask;
    s32 nextHeight;
    s32 fadeValue;

    fadeTask = queueCallbackEvent(0x60001, &emitIrisWipeDisplayList, 0);
    gIrisWidth = 0x140;
    gFadeAlpha = 0;
    gIrisX = 0;
    gIrisY = 0;
    gIrisHeight = 0xF0;
    do {
        waitFrames(1);
        fadeValue = gFadeAlpha + (gTransitionSpeed * 5);
        if (fadeValue >= 0x100) {
            fadeValue = 0xFF;
        }
        gFadeAlpha = (u8) fadeValue;
    } while ((fadeValue & 0xFF) != 0xFF);
    irisTask = queueCallbackEvent(0x10002, &emitIrisScissor, 0);
    if (gIrisHeight > 0) {
        do {
            waitFrames(1);
            nextHeight = gIrisHeight - (gTransitionSpeed * 2);
            gIrisHeight = nextHeight;
            if (nextHeight < 0) {
                gIrisHeight = 0;
            }
            gIrisWidth = (((gIrisHeight * 0x140) / 240) + 1) & ~1;
            if (gIrisWidth >= 0x141) {
                gIrisWidth = 0x140;
            }
            gIrisX = (s32) ((s32) 0x140 - (s32) gIrisWidth) / 2;
            gIrisY = (s32) ((s32) 0xF0 - (s32) gIrisHeight) / 2;
        } while (gIrisHeight > 0);
    }
    waitFrames(2);
    disableBackdrop();
    releaseEntry(irisTask);
    releaseEntry(fadeTask);
}

