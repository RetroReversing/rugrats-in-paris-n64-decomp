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

M2C_UNK func_80026B0C();                            /* extern */
M2C_UNK func_8002854C();              /* extern */
M2C_UNK func_8002A394(M2C_UNK);                     /* extern */
M2C_UNK func_8002A3E4(M2C_UNK);                     /* extern */
M2C_UNK func_8002A8D4(s32);                         /* extern */
M2C_UNK func_8003029C();                            /* extern */
s32 func_80055770(u64, u32, M2C_UNK, M2C_UNK);      /* extern */
u64 func_80055B50(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
f32 func_80055EC0();                   /* extern */
s32 osGetTime();                                    /* extern */
extern u32 D_800606B0;
extern s32 D_800606C8;
extern s32 D_800606CC;
extern M2C_UNK D_800664B8;
extern M2C_UNK D_800664EC;
extern M2C_UNK D_8006650C;
extern f32 D_800C0D10;
extern f32 D_800C0D14;
extern s32 D_800C1E10;
extern u32 D_800C1E14;
extern void *D_8011B8EC;
extern M2C_UNK D_8011BE38;
extern M2C_UNK D_8011BE3C;
extern s32 D_8011BE58;
extern u32 D_8011BE5C;

s32 func_8002A060(void) {
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_a0;
    u16 temp_a2;
    
    s32 temp_ret_3;
    s32 temp_ret_5;
    s32 temp_s0;
  s32 temp_s0_web;
    s32 temp_v0_3;
  s32 temp_v0_3_web;
    u32 temp_v1_2;
  u32 temp_v1_2_web;
    u32 temp_v1_3;
    
    u32 temp_v1_5;
    u32 temp_v1_6;
    
    u64 temp_ret_2;
    u64 temp_ret_4;
    u64 temp_v0_2;
    u64 temp_v0_4;
    void *temp_v1;

    if ((*(s32 *)((s8 *)&D_800606B0 + 0x18)) != -1) {
        M2C_FIELD(D_8011B8EC, s32 *, 0) = 0xE9000000;
        M2C_FIELD(D_8011B8EC, s32 *, 8) = 0xDF000000;
        M2C_FIELD(D_8011B8EC, s32 *, 4) = 0;
        M2C_FIELD(D_8011B8EC, s32 *, 0xC) = 0;
        temp_v1 = D_8011B8EC + 0x10;
        D_8011B8EC += 8;
        temp_s0 = (s32) (temp_v1 - *(&D_8011BE38 + D_800606C8 * 0x3)) >> 3;
        D_8011B8EC = temp_v1;
        if ((u32) temp_s0 >= 0x4B1U) {
            func_8002854C(&D_800664B8);
            func_8002854C(&D_800664EC, 0x4B0);
            func_8002854C(&D_8006650C, temp_s0);
        }
        if ((u32) D_800606B0 < (u32) temp_s0) {
            D_800606B0 = (u32) temp_s0;
        }
        *(&D_8011BE3C + D_800606C8 * 0x3) = temp_s0 * 8;
        temp_s0 = osGetTime();
        D_8011BE58 = temp_s0;
        temp_v1_2_web = (u32) (u64) temp_s0;
        D_8011BE5C = temp_v1_2_web;
        temp_ret_2 = func_80055B50((((D_8011BE58 - D_800C1E10) - (temp_v1_2_web < (u32) D_800C1E14)) << 6) | ((temp_v1_3 = temp_v1_2_web - D_800C1E14) >> 0x1A), temp_v1_3 << 6, 0, 0xBB8);
        temp_v0_2 = temp_ret_2;
        temp_v1_6 = (u32) temp_ret_2;
        if (func_80055770(temp_v0_2, temp_v1_6, 0, 0) > 0) {
            var_fv1 = func_80055EC0(temp_v0_2, temp_v1_6);
        } else {
            temp_a2 = temp_v0_2 << 0x1F;
            var_fv1 = 2.0f * func_80055EC0((temp_v0_2 & 0) | (temp_v0_2 >> 1), (temp_v1_6 & 1) | ((temp_v1_6 >> 1) | temp_a2));
        }
        D_800C0D10 = 1000000.0f / var_fv1;
        func_8002A394(0);
        func_8003029C();
        func_80026B0C();
        func_8002A3E4(0);
        temp_s0_web = osGetTime();
        temp_v0_3 = temp_s0_web;
        temp_v1_5 = (u32) (u64) temp_s0_web;
        D_8011BE58 = temp_v0_3;
        D_8011BE5C = temp_v1_5;
        temp_v0_3_web = temp_v1_5 - D_800C1E14;
        temp_ret_2 = func_80055B50((((temp_v0_3 - D_800C1E10) - (temp_v1_5 < (u32) D_800C1E14)) << 6) | (temp_v0_3_web >> 0x1A), temp_v0_3_web << 6, 0, 0xBB8);
        do { temp_v0_4 = temp_ret_2;
        temp_v1_6 = (u32) temp_ret_2;
        if (func_80055770(temp_v0_4, temp_v1_6, 0, 0) > 0) {
            var_fv1_2 = func_80055EC0(temp_v0_4, temp_v1_6);
        } else {
            temp_v0_3_web = temp_v0_4 << 0x1F;
            var_fv1_2 = 2.0f * func_80055EC0((temp_v0_4 & 0) | (temp_v0_4 >> 1), (temp_v1_6 & 1) | ((temp_v1_6 >> 1) | temp_v0_3_web));
        }
        D_800C0D14 = 1000000.0f / var_fv1_2;
        temp_ret_5 = osGetTime();
        temp_a0 = D_800606C8;
        D_800C1E10 = temp_ret_5; } while (0);
        D_800C1E14 = (u32) (u64) temp_ret_5;
        D_800606CC = temp_a0;
        D_800606C8 = -1;
        func_8002A8D4(temp_a0);
    }
    return 1;
}
