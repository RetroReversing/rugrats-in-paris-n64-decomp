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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 func_800280A0();
s32 osSendMesg();
extern s32 D_800C012C;
extern char D_800C0130[];
extern s32 D_800C0134;
extern char D_800C0D98[];
extern char D_80112378[];
extern char D_8011BEF0[];

void func_8002B3D4(void) {
    char *held_D_800C0130 = D_800C0130;
    char *held_D_80112378 = D_80112378;
    char sp18[0x10];
    char *var_s2;
    s32 var_s1;
    void *var_s0;

for (;;)
{
    osRecvMesg(D_8011BEF0, sp18, 1);
    var_s2 = M2C_FIELD(held_D_800C0130, s32 **, 0);
    /*__repair_loop_weight*/ var_s1 = 0; 
    if (M2C_FIELD(held_D_800C0130, s32 *, -4) > 0) {
        var_s0 = var_s2 + 8;
        do {
            do { var_s1 += 1; } while (0);
            func_800280A0(M2C_FIELD(var_s0, s32 *, -4), M2C_FIELD(var_s0, s32 *, 0), *(s32 *)var_s2, D_800C0D98, held_D_80112378);
            { var_s0 += 0xC; }
            { var_s2 += 0xC; }
        } while (var_s1 < D_800C012C);
    }
    osSendMesg(D_800C0134, 0, 0);
    continue;
break;
}
}

