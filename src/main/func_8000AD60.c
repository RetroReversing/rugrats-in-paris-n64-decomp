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

s32 func_80020578();
void func_800278F8();
s32 func_8000AC94();
extern u16 D_8005A688;
extern s8 gSfxVariant;

void func_8000AD60(void) {
    u16 *__base_D_8005A688;
    u16 sp10[72];
    u16 *sp_base;
    s32 temp_s5;
    s32 var_a0_2;
    s32 var_s1;
    u16 *temp_s0;
    char *var_a0;
    s32 temp_s4 ;
    s32 temp_s6 ;
    s32 temp_v0_2 ;
    void *temp_a0;
    s32 temp;

    __base_D_8005A688 = &D_8005A688;
    var_a0 = __base_D_8005A688; do { } while (0);
    if ((*__base_D_8005A688) != gSfxVariant) {
        do {
            var_a0 += 0xC;
        } while (*(u16 *)var_a0 != gSfxVariant);
    }
    temp_s4 = (u16) M2C_FIELD(var_a0, u16 *, 2);
    temp_s6 = M2C_FIELD(var_a0, u16 *, 4);
    temp_s5 = M2C_FIELD(var_a0, s32 *, 8);
    /*__repair_loop_weight*/do { var_s1 = 0; } while (0);
    if ((temp_s4 & 0xFFFF) != 0) {
        do {
            (&sp10[0])[var_s1 & 0xFFFF] = func_80020578(0xF, 0x28);
            var_s1 += 1;
        } while ((u32) (var_s1 & 0xFFFF) < (temp_s4 & 0xFFFF));
    }
temp = (u32)temp_s4 > 0U;
    sp_base = sp10;
loop_6:
    var_s1 = 0;
    do { if (temp != 0) {
        do {
            temp_s0 = (u16 *)(((var_s1 & 0xFFFF) * 2) + (s32)sp_base);
            temp_v0_2 = *temp_s0 - 1;
            *temp_s0 = temp_v0_2;
            if (!(temp_v0_2 & 0xFFFF)) {
                temp_a0 = temp_s5 + ((var_s1 & 0xFFFF) * 0x10);
                func_8000AC94(temp_a0, M2C_FIELD(temp_a0, s32 *, 0xC), temp_s6 & 0xFFFF);
                *temp_s0 = func_80020578(0xF, 0x28);
            }
            var_s1 += 1;
            
        } while ((u32) (var_s1 & 0xFFFF) < (u32) (temp_s4 & 0xFFFF));
    } } while (0);
    func_800278F8(2);
    goto loop_6;
}

