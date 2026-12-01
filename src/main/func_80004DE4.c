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

s32 func_80004C88(void *, f32);                 /* extern */
s32 func_8001FE4C();
s32 func_8002050C();
s32 func_80020578();
extern s32 func_80004D6C;

void func_80004DE4(void *arg0) {
    f32 temp_fv0;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_s1;

    temp_s1 = (*(s32 **)((s8 *)arg0 + 0x94));
    temp_v0 = (*(u16 *)((s8 *)temp_s1 + 2));
    
    if (temp_v0 != 0) {
      temp_v0 = temp_v0 - 1;
        (*(u16 *)((s8 *)temp_s1 + 2)) = temp_v0;
        if (!(temp_v0 & 0xFFFF)) {
            func_8001FE4C();
        }
    } else {
        if (!((*(u16 *)((s8 *)temp_s1 + 0)) & 1) && ((*(u16 *)((s8 *)temp_s1 + 4)) == 0)) {
            func_80004C88(arg0 + 0xD4, (*(f32 *)((s8 *)arg0 + 0xE0)) + 5.0f);
        }
        if ((*(f32 *)((s8 *)arg0 + 0xA8)) <= 0.0f) {
            do { (*(f32 *)((s8 *)arg0 + 0xA8)) = 0.0f;
            if ((*(u16 *)((s8 *)temp_s1 + 4)) == 2) {
                (*(f32 *)((s8 *)arg0 + 0xF4)) = 0.0f;
                (*(f32 *)((s8 *)arg0 + 0xF8)) = 0.0f;
                (*(f32 *)((s8 *)arg0 + 0xFC)) = 0.0f;
                (*(f32 *)((s8 *)arg0 + 0x104)) = 0.0f;
                (*(f32 *)((s8 *)arg0 + 0xE8)) = 0.0f;
                (*(f32 *)((s8 *)arg0 + 0xEC)) = 0.0f;
                (*(u16 *)((s8 *)arg0 + 0x124)) |= 0x400;
                (*(s32 *)((s8 *)arg0 + 0x9C)) = (s32) (func_8002050C(3) + 0x1F00002C);
                temp_fv0 = (f32) func_80020578(6, 8);
                do { (*(s32 **)((s8 *)arg0 + 0x90)) = &func_80004D6C;
                (*(f32 *)((s8 *)arg0 + 0xE4)) = temp_fv0;
                (*(f32 *)((s8 *)arg0 + 0xE0)) = temp_fv0; (*(u16 *)((s8 *)temp_s1 + 2)) = 8U; } while (0);
                return;
            }
            (*(f32 *)((s8 *)arg0 + 0xEC)) = (f32) -(*(f32 *)((s8 *)arg0 + 0xEC));
            (*(f32 *)((s8 *)arg0 + 0xF8)) = (f32) -((*(f32 *)((s8 *)arg0 + 0xF8)) / 2.0f); } while (0);
            if ((*(volatile f32 *)((s8 *)arg0 + 0xF8)) < (*(f32 *)((s8 *)temp_s1 + 8))) {
                (*(f32 *)((s8 *)arg0 + 0xF4)) = 0.0f;
                (*(f32 *)((s8 *)arg0 + 0xF8)) = 0.0f;
                (*(f32 *)((s8 *)arg0 + 0xFC)) = 0.0f;
                (*(f32 *)((s8 *)arg0 + 0x104)) = 0.0f;
                (*(f32 *)((s8 *)arg0 + 0xEC)) = 0.0f;
                if ((*(u16 *)((s8 *)temp_s1 + 4)) == 4) {
                    (*(u16 *)((s8 *)temp_s1 + 2)) = 0x14;
                } else {
                    (*(u16 *)((s8 *)temp_s1 + 2)) = 2;
                }
            }
            goto block_13;
        }
block_13:
        (*(f32 *)((s8 *)arg0 + 0xD4)) = (f32) (*(f32 *)((s8 *)arg0 + 0xA4));
        (*(f32 *)((s8 *)arg0 + 0xD8)) = (f32) (*(f32 *)((s8 *)arg0 + 0xA8));
        (*(f32 *)((s8 *)arg0 + 0xDC)) = (f32) (*(f32 *)((s8 *)arg0 + 0xAC));
        (*(u16 *)((s8 *)temp_s1 + 0)) += 1;
    }
}

