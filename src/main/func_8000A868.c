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

s32 startSfxCueAlt();
void *createEffectTask();
extern char gBlinkCueIds[];
extern char gBlinkSpriteIds[];
extern char gBlinkFrameIds[];
extern s8 gBlinkRequest;
extern s32 runBlinkLoop;

/* Starts the character's blink sound cue, spawns a blink effect task and records its sprite and frame ids. */ void func_8000A868(s32 charIdx, s32 state, s32 variant) {
    s32 cueVoice;
    s32 cueStatus;
    s32 blinkIdx;
    s32 charSlot;
    s32 spriteId;
    u8 frameId;
    void *effectTask;

    charSlot = charIdx & 0xFFFF;
    startSfxCueAlt(*(u32 *)(gBlinkCueIds + (charSlot * 4)), &cueVoice, &cueStatus);
    blinkIdx = ((state & 0xFFFF) * 0x12) + (charSlot * 3) + (variant & 0xFFFF);
    spriteId = *(u32 *)(gBlinkSpriteIds + (blinkIdx * 4));
    frameId = *(gBlinkFrameIds + blinkIdx);
    effectTask = M2C_FIELD(createEffectTask(&runBlinkLoop, 0, charSlot | 0xEB1C0000, 0xC8, 0x800, 0, 0), s32 **, 0x24);
    M2C_FIELD(effectTask, s32 *, 0) = (s32) (charSlot + 1);
    M2C_FIELD(effectTask, s32 *, 4) = spriteId;
    M2C_FIELD(effectTask, s32 *, 8) = (s32) frameId;
    gBlinkRequest = 0;
}

