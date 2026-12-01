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

f32 func_8002B578(void); /* matched callee */
f32 func_8002B588(void); /* matched callee */
u8 func_8002C9C8(void); /* matched callee */
void guFrustum(long *, float, float, float, float, float, float, float); /* matched callee */
M2C_UNK guMtxIdent(M2C_UNK *);                      /* extern */
extern M2C_UNK D_119878;
extern M2C_UNK D_5E830;
extern M2C_UNK D_5E8E8;
extern M2C_UNK D_5E928;
extern s32 D_8005E928;
extern s32 D_8005E92C;
extern f64 D_800661D0;
extern M2C_UNK D_800BECB8;
extern u8 D_800C0C60;
extern s32 D_80119878;
extern void *D_8011B8EC;
extern u8 D_8011F625;
extern u8 D_8011FD20;
extern M2C_UNK D_BECB8;

void func_8001BE00(void) {
    s32 size;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f64 temp_fv0;
    s32 temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    s32 temp;

    if (func_8002C9C8() & 0xFF) {
        D_8005E928 = 0xF7000000;
        temp_v1 = ((D_800C0C60 << 8) & 0xF800) | ((D_8011FD20 * 8) & 0x7C0) | (((u8) D_8011F625 >> 2) & 0x3E);
        temp = ((temp_v1 | 1) << 0x10) | 1;
        D_8005E92C = temp | temp_v1;
    } else {
        D_8005E928 = 0xF7000000;
        D_8005E92C = 0x10001;
    }
    do {
    temp_v1_2 = D_8011B8EC;
    do { size = 0xDE000000; } while (0);
    D_8011B8EC = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, M2C_UNK **, 4) = &D_5E830;
    D_8011B8EC = temp_v1_2 + 0x10;
    M2C_FIELD(temp_v1_2, M2C_UNK **, 0xC) = &D_5E8E8;
    D_8011B8EC = temp_v1_2 + 0x18;
    M2C_FIELD(temp_v1_2, s32 *, 0) = size;
    M2C_FIELD(temp_v1_2, s32 *, 8) = size;
    M2C_FIELD(temp_v1_2, s32 *, 0x10) = size;
    M2C_FIELD(temp_v1_2, M2C_UNK **, 0x14) = &D_5E928;
    } while (0);
    temp_fs0 = -func_8002B578();
    guFrustum(&D_80119878, -160.0f, 160.0f, -120.0f, 120.0f, temp_fs0, -func_8002B588(), 1.0f);
    temp_v1_3 = D_8011B8EC;
    D_8011B8EC = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xDA380007;
    M2C_FIELD(temp_v1_3, M2C_UNK **, 4) = &D_119878;
    temp_fs0_2 = func_8002B578();
    temp_fv0 = D_800661D0 / (f64) (-temp_fs0_2 - func_8002B588());
    temp_v1_4 = D_8011B8EC;
    D_8011B8EC = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xDB0E0000;
    M2C_FIELD(temp_v1_4, s32 *, 4) = (s32) (s16) (s32) temp_fv0;
    guMtxIdent(&D_800BECB8);
    temp_v1_5 = D_8011B8EC;
    D_8011B8EC = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xDA380003;
    M2C_FIELD(temp_v1_5, M2C_UNK **, 4) = &D_BECB8;
}

