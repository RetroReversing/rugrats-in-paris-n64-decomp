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

M2C_UNK func_8001DD24(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C(void);                         /* extern */
s32 func_8002C9C8();                                /* extern */
extern s32 D_800BF248;
extern s32 D_800C1DC0;
extern s32 D_800C1DC4;
extern s32 D_8011F7DC;

void func_8000CCB4(void) {
    s32 *held_D_8011F7DC = &D_8011F7DC;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;

loop_1:
    if (func_8002C9C8() & 0xFF) {
        temp_a0 = *held_D_8011F7DC;
        do { if (!(temp_a0 & 0x100)) {
            temp_v1 = D_800C1DC4 - D_800BF248;
            D_800C1DC4 = temp_v1;
            if (temp_v1 < 0) {
                if (D_800C1DC0 > 0) {
                    temp_v0 = D_800C1DC0 - 1;
                    D_800C1DC0 = temp_v0;
                    if (temp_v0 < 0xA) {
                        func_8001DD24(0x17, 0x50);
                    }
                } else {
                    *held_D_8011F7DC = temp_a0 | 0x20;
                    func_8002798C();
                }
                D_800C1DC4 += 0x3C;
            }
        } } while (0);
    }
    func_800278F8(1);
    goto loop_1;
}

