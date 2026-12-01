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

void func_8000B528(s32); /* matched callee */
s32 func_8001C35C(void); /* matched callee */
void func_8001DADC(s16); /* matched callee */
void func_8001DB38(s16); /* matched callee */
void func_8002A448(s8, s8, s8); /* matched callee */
void func_8002B548(f32); /* matched callee */
void func_8002C9A4(void); /* matched callee */
M2C_UNK func_8000B7C8();                            /* extern */
M2C_UNK func_8001C2C0(M2C_UNK);                     /* extern */
M2C_UNK func_8001D734(M2C_UNK);                     /* extern */
M2C_UNK func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern M2C_UNK D_8005D128;
extern M2C_UNK D_8005D210;
extern M2C_UNK D_8005D8DC;
extern s32 D_800606B4;
extern M2C_UNK *D_80117818;
extern s32 D_8011781C;
extern s16 D_8011B8DA;
extern struct { s32 value; } D_8011F7DC;
extern u8 D_8011F810;
extern u8 D_8011F811;
extern M2C_UNK func_8000E800;

void func_80002CB4(void) {
    M2C_UNK *var_v0;

    func_800278F8(2);
    if (D_8011F7DC.value & 0x80) {
        func_8001C2C0(0);
    }
    func_8002B548(256.0f);
    func_8000B7C8();
    D_800606B4 = 1;
    D_8011F7DC.value = (D_8011F7DC.value | 2) & ~0x140;
    func_8001D734(-1);
    func_8000B528(0xBC);
    func_8000B528(0xBB);
    if (D_8011F7DC.value & 0x80) {
        if (D_8011B8DA >= 0) {
          M2C_UNK *var_v0_1;
            var_v0_1 = &D_8005D128;
          D_80117818 = var_v0_1;
        } else {
          M2C_UNK *var_v0_2;
            var_v0_2 = &D_8005D210;
          D_80117818 = var_v0_2;
        }
    } else {
      M2C_UNK *var_v0_3;
        var_v0_3 = &D_8005D8DC;
      D_80117818 = var_v0_3;
    }
    
    D_8011781C = 0;
loop_8:
    if (func_8001C35C() & 0xFF) {
        func_800278F8(1);
        goto loop_8;
    }
    D_8011F7DC.value &= ~0x200;
    func_8002C9A4();
    func_8002A448(0, 0, 0);
    func_8001DADC((s16) D_8011F811);
    func_8001DB38((s16) D_8011F810);
    func_800277D0(&func_8000E800, 0, 0, 0xFF, 0xC00, 0, 1);
    func_8002798C();
}

