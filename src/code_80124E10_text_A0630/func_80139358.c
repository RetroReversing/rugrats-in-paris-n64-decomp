#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_800212D8(void *, f32, s32); /* matched callee */
s32 func_80024844();
void func_800278F8();
s32 func_8002D4AC();
s32 func_8000B428();
s32 func_8002798C();
extern char D_801213E0[];
extern s32 D_801213EC;
extern void *D_80121430;

extern u8 D_800C0D7C[];
void func_80139358(void) {
    s32 *temp_v1;
    s32 temp_v0;
  s32 key;
    s32 var_s1;
    s32 var_s1_2;
s32 __repair_phase_var_s1_2;
    
    s32 var_s2;
    void *temp_a0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0_2;
    void *var_a0;

    var_s1_2 = func_80024844(D_800C0D7C, 0x3E8);
    var_s1 = 0;
    var_a0 = D_80121430;
    temp_v0 = var_s1_2 + 4;
    D_801213EC = temp_v0;
    key = temp_v0;
    do {
        temp_s0 = *(void **)((M2C_FIELD(var_a0, s32 *, 0x3C) * 4) + key);
        temp_v1 = M2C_FIELD(temp_s0, s32 **, 4);
        var_s1 += 1;
        *temp_v1 |= 0x04000000;
        var_a0 += 4;
    } while (var_s1 < 0xC);
    func_8000B428(0x3E8, 0, 0);
    func_800278F8(2);
    temp_s0 = *(void **)((M2C_FIELD(D_80121430, s32 *, 0x6C) * 4) + D_801213EC);
    func_800212D8(func_8002D4AC(M2C_FIELD(temp_s0, s32 *, 0xC), 0), 2560.0f, 1);
    __repair_phase_var_s1_2 = 0;
    temp_s0 = *(void **)((M2C_FIELD(D_80121430, s32 *, 0x70) * 4) + D_801213EC);
    func_800212D8(func_8002D4AC(M2C_FIELD(temp_s0, s32 *, 0xC), 0), 2048.0f, 1);
    do {
        temp_s0 = *(s32 *)((M2C_FIELD(((__repair_phase_var_s1_2 * 4) + D_80121430), s32 *, 0xC) * 4) + D_801213EC);
        func_800212D8(func_8002D4AC(M2C_FIELD(temp_s0, s32 *, 0xC), 0), 512.0f, 1);
        temp_v0_2 = D_80121430 + (__repair_phase_var_s1_2 * 12);
        M2C_FIELD(temp_v0_2, f32 *, 0x74) = (f32) M2C_FIELD(temp_s0, f32 *, 0x44);
        M2C_FIELD(temp_v0_2, f32 *, 0x78) = (f32) M2C_FIELD(temp_s0, f32 *, 0x48);
        M2C_FIELD(temp_v0_2, f32 *, 0x7C) = (f32) M2C_FIELD(temp_s0, f32 *, 0x4C);
        M2C_FIELD(temp_s0, f32 *, 0x44) = 256.0f;
        M2C_FIELD(temp_s0, f32 *, 0x48) = 5.0f;
        M2C_FIELD(temp_s0, f32 *, 0x4C) = (f32) M2C_FIELD(D_80121430, f32 *, 0xB8);
        *(D_801213E0 + __repair_phase_var_s1_2) = 0;
        __repair_phase_var_s1_2 += 1;
    } while (__repair_phase_var_s1_2 < 0xC);
    var_s1 = 0;
    do {
        temp_s0_2 = *(s32 *)((M2C_FIELD(((var_s1 * 4) + D_80121430), s32 *, 0x3C) * 4) + D_801213EC);
        temp_a0 = M2C_FIELD(temp_s0_2, s32 **, 0xC);
        M2C_FIELD(temp_a0, s8 *, 0x3A) = 0;
        M2C_FIELD(temp_a0, s8 *, 0x3B) = 0;
        M2C_FIELD(temp_a0, s8 *, 0x3C) = 0;
        M2C_FIELD(temp_a0, u8 *, 0x3D) = 0x80;
        func_800212D8(func_8002D4AC((s32) temp_a0, 0), 1024.0f, 1);
        M2C_FIELD(temp_s0_2, f32 *, 0x44) = 256.0f;
        M2C_FIELD(temp_s0_2, f32 *, 0x48) = (f32) M2C_FIELD((D_80121430 + (((var_s1 << 1) + var_s1) << 2)), f32 *, 0x78);
        var_s1 += 1;
        
        M2C_FIELD(temp_s0_2, f32 *, 0x4C) = (f32) (M2C_FIELD(D_80121430, f32 *, 0xB8) - -7.68f);
    } while (var_s1 < 0xC);
    func_8002798C();
}

