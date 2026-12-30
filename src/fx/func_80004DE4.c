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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 spawnSpinningEffect(void *, f32);                 /* extern */
s32 freeEffectObject();
s32 randomIndex();
s32 randomRange();
extern s32 stepEffectFade;

/* Per-frame update for an effect object: counts down its timer, then runs the bounce/reset/free state machine. */ void func_80004DE4(void *effect) {
    f32 resetValue;
    u16 timer;
    u16 timerAfterTick;
    void *effectDef;

    effectDef = (*(s32 **)((s8 *)effect + 0x94));
    timer = (*(u16 *)((s8 *)effectDef + 2));
    
    if (timer != 0) {
      timer = timer - 1;
        (*(u16 *)((s8 *)effectDef + 2)) = timer;
        if (!(timer & 0xFFFF)) {
            freeEffectObject();
        }
    } else {
        if (!((*(u16 *)((s8 *)effectDef + 0)) & 1) && ((*(u16 *)((s8 *)effectDef + 4)) == 0)) {
            spawnSpinningEffect(effect + 0xD4, (*(f32 *)((s8 *)effect + 0xE0)) + 5.0f);
        }
        if ((*(f32 *)((s8 *)effect + 0xA8)) <= 0.0f) {
            do { (*(f32 *)((s8 *)effect + 0xA8)) = 0.0f;
            if ((*(u16 *)((s8 *)effectDef + 4)) == 2) {
                (*(f32 *)((s8 *)effect + 0xF4)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0xF8)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0xFC)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0x104)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0xE8)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0xEC)) = 0.0f;
                (*(u16 *)((s8 *)effect + 0x124)) |= 0x400;
                (*(s32 *)((s8 *)effect + 0x9C)) = (s32) (randomIndex(3) + 0x1F00002C);
                resetValue = (f32) randomRange(6, 8);
                do { (*(s32 **)((s8 *)effect + 0x90)) = &stepEffectFade;
                (*(f32 *)((s8 *)effect + 0xE4)) = resetValue;
                (*(f32 *)((s8 *)effect + 0xE0)) = resetValue; (*(u16 *)((s8 *)effectDef + 2)) = 8U; } while (0);
                return;
            }
            (*(f32 *)((s8 *)effect + 0xEC)) = (f32) -(*(f32 *)((s8 *)effect + 0xEC));
            (*(f32 *)((s8 *)effect + 0xF8)) = (f32) -((*(f32 *)((s8 *)effect + 0xF8)) / 2.0f); } while (0);
            if ((*(volatile f32 *)((s8 *)effect + 0xF8)) < (*(f32 *)((s8 *)effectDef + 8))) {
                (*(f32 *)((s8 *)effect + 0xF4)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0xF8)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0xFC)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0x104)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0xEC)) = 0.0f;
                if ((*(u16 *)((s8 *)effectDef + 4)) == 4) {
                    (*(u16 *)((s8 *)effectDef + 2)) = 0x14;
                } else {
                    (*(u16 *)((s8 *)effectDef + 2)) = 2;
                }
            }
            goto block_13;
        }
block_13:
        (*(f32 *)((s8 *)effect + 0xD4)) = (f32) (*(f32 *)((s8 *)effect + 0xA4));
        (*(f32 *)((s8 *)effect + 0xD8)) = (f32) (*(f32 *)((s8 *)effect + 0xA8));
        (*(f32 *)((s8 *)effect + 0xDC)) = (f32) (*(f32 *)((s8 *)effect + 0xAC));
        (*(u16 *)((s8 *)effectDef + 0)) += 1;
    }
}

