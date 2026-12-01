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

void func_8000D18C(void *, s32); /* matched callee */
s32 func_8001B604(void); /* matched callee */
M2C_UNK func_8000D1DC(M2C_UNK *);                   /* extern */
M2C_UNK func_8000D2D4(s32);                         /* extern */
s32 func_8001B3C8();                                /* extern */
s32 func_8001B52C(M2C_UNK);                         /* extern */
extern u8 D_8005B990;
extern M2C_UNK D_8005CB10;
extern M2C_UNK D_8005D5D8;
extern M2C_UNK D_8005D624;
extern M2C_UNK D_8005D670;
extern M2C_UNK D_8005D6A4;
extern M2C_UNK D_8005D6D8;
extern M2C_UNK D_8005D724;
extern M2C_UNK D_8005D758;
extern M2C_UNK D_8005D7A4;
extern M2C_UNK D_8005D858;
extern s32 D_800C0144;
extern u8 D_800C1E28;
extern void *D_80117818;
extern s32 D_8011BD34;
extern struct { s32 value; } D_8011F7DC;

void func_80011340(void) {
    M2C_UNK *var_a0;
    s32 temp_v1;
    u32 var_v1;

    temp_v1 = M2C_FIELD(D_80117818, s32 *, 8);
    if (!(temp_v1 & 4)) {
        if ((D_800C0144 & 1) && !(D_8011F7DC.value & 0x80)) {
            D_8011BD34 = 0;
            D_8005B990 = 1;
        }
        D_8011F7DC.value |= 0x80;
        return;
    }
    if (temp_v1 & 1) {
        if (!(func_8001B604() & 0xFF)) {
            var_a0 = &D_8005D724;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        }
        if (D_800C1E28 == 0) {
            var_v1 = func_8001B52C(1) - 1;
        } else {
            var_v1 = func_8001B3C8() - 1;
        }
        switch (var_v1) {
        case 6:
            var_a0 = &D_8005D6D8;

            func_8000D1DC(var_a0);
            func_8000D18C(D_80117818, 0);
            return;
        case 0:
            var_a0 = &D_8005D724;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        case 2:
            var_a0 = &D_8005D5D8;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        case 1:
            var_a0 = &D_8005D624;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        case 9:
            var_a0 = &D_8005D670;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        case 10:
            var_a0 = &D_8005D6A4;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        case 4:
            if (D_8005B990 == 0) {
                var_a0 = &D_8005D758;
                {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
            }

            func_8000D1DC(&D_8005D858);
            func_8000D18C(D_80117818, (s32) &D_8005CB10);
            return;
        case 3:
            if (D_8005B990 == 0) {
                var_a0 = &D_8005D7A4;
                {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
            }
            {
func_8000D1DC(&D_8005D858);
func_8000D18C(D_80117818, (s32) &D_8005CB10);
return;
}
        default:
            if (D_8005B990 != 0) {
                {
func_8000D1DC(&D_8005D858);
func_8000D18C(D_80117818, (s32) &D_8005CB10);
return;
}
            }
            func_8000D2D4(M2C_FIELD(D_80117818, s32 *, 0x14));
            break;
        }
    }
}

