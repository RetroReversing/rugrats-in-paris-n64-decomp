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

M2C_UNK releaseEntry();                    /* extern */
s32 queueCallbackEvent(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK waitFrames();              /* extern */
M2C_UNK enableBackdrop();                            /* extern */
extern s32 gIrisX;
extern s32 gIrisY;
extern s32 gIrisWidth;
extern s32 gIrisHeight;
extern volatile u8 gFadeAlpha;
extern s32 gTransitionSpeed;
extern struct { s32 value; } gSpriteSequenceFlags;
extern M2C_UNK emitIrisScissor;
extern M2C_UNK emitIrisWipeDisplayList;

/* Runs the screen-open transition: grows a centred iris window to full screen, then fades the screen in from black. */ void func_8001C6F8(void) {
    s32 inTask;
    s32 outTask;
    s32 newHeight;
    s32 newWidth;
    s32 temp_v1_2;
s32 __repair_phase_temp_v1_2;
    u8 fadeValue;

    gFadeAlpha = 0xFF;
    gSpriteSequenceFlags.value |= 0x100;
    gSpriteSequenceFlags.value &= ~0x200;
    waitFrames(4);
    enableBackdrop();
    inTask = queueCallbackEvent(0x10002, &emitIrisScissor, 0);
    outTask = queueCallbackEvent(0x60001, &emitIrisWipeDisplayList, 0);
    gIrisX = 0;
    gIrisY = 0;
    gIrisWidth = 0;
    gIrisHeight = 0;
    do {
        waitFrames(1);
        newHeight = gIrisHeight + (gTransitionSpeed * 2);
        gIrisHeight = newHeight;
        if (newHeight >= 0xF1) {
            gIrisHeight = 0xF0;
        }
        newWidth = (((gIrisHeight * 0x140) / 240) + 1) & ~1;
        gIrisWidth = newWidth;
        if (newWidth >= 0x141) {
            gIrisWidth = 0x140;
        }
        gIrisX = (0x140 - gIrisWidth) / 2;
        gIrisY = (0xF0 - gIrisHeight) / 2;
    } while (gIrisHeight < 0xF0);
    releaseEntry(inTask);
    if (gFadeAlpha != 0) {
        do {
            waitFrames(1);
            __repair_phase_temp_v1_2 = gFadeAlpha - (gTransitionSpeed * 5);
            fadeValue = __repair_phase_temp_v1_2 & ((s32) ~__repair_phase_temp_v1_2 >> 0x1F);
            gFadeAlpha = fadeValue;
        } while (fadeValue & 0xFF);
    }
    releaseEntry(outTask);
}

