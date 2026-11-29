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

void func_80050F10(void); /* matched callee */
s32 osSpTaskYielded(void *); /* matched callee */
M2C_UNK func_8002A8D4();                            /* extern */
M2C_UNK func_8002B1A8(s32);                         /* extern */
s32 func_80055770(u64, u32, M2C_UNK, M2C_UNK);      /* extern */
u64 func_80055B50(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
f32 func_80055EC0();                   /* extern */
s32 osGetTime();                                    /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 D_800606C4;
extern s32 D_800606D0;
extern s32 D_800606E0;
extern s32 D_800606E8;
extern u8 D_800606EC;
extern s32 D_80085828;
extern u32 D_8008582C;
extern M2C_UNK D_800BCC20;
extern f32 D_800C0C64;
extern M2C_UNK D_8011B8F8;
extern M2C_UNK D_8011BE40;
extern s32 D_8011BE88;
extern u32 D_8011BE8C;

void func_8002A900(void) {
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_ret;
    s32 temp_ret_3;
    s32 temp_v0;
    s32 temp_v0_3;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u64 temp_ret_2;
    u64 temp_ret_4;
    u64 temp_v0_2;
    u64 temp_v0_4;

    if (D_800606E0 != 0) {
        func_80050F10();
        return;
    }
    if (D_800606C4 != 0) {
        if (D_800606EC != 0) {
            D_800606C4 = 0;
            osSendMesg(&D_8011B8F8, 0, 0);
            goto block_15;
        }
        if (osSpTaskYielded(&D_800BCC20) == 0) {
            D_800606E8 = 0;
            *((M2C_UNK *)((s8 *)&D_8011BE40 + (D_800606D0 * 0xC))) = 1;
            D_800606D0 = -1;
            temp_ret = osGetTime();
            temp_v0 = temp_ret;
            temp_v1 = (u32) (u64) temp_ret;
            D_80085828 = temp_v0;
            D_8008582C = temp_v1;
            temp_v1_2 = temp_v1 - D_8011BE8C;
            temp_ret_2 = func_80055B50((((temp_v0 - D_8011BE88) - (temp_v1 < (u32) D_8011BE8C)) << 6) | (temp_v1_2 >> 0x1A), temp_v1_2 << 6, 0, 0xBB8);
            temp_v0_2 = temp_ret_2;
            temp_v1_3 = (u32) temp_ret_2;
            if (func_80055770(temp_v0_2, temp_v1_3, 0, 0) > 0) {
                var_fv1 = func_80055EC0(temp_v0_2, temp_v1_3);
            } else {
                temp_a2 = temp_v0_2 << 0x1F;
                var_fv1 = 2.0f * func_80055EC0((temp_v0_2 & 0) | (temp_v0_2 >> 1), (temp_v1_3 & 1) | ((temp_v1_3 >> 1) | temp_a2), temp_a2);
            }
            D_800C0C64 = 1000000.0f / var_fv1;
        }
        func_8002B1A8(D_800606C4);
        D_800606EC = 1;
        return;
    }
    *((M2C_UNK *)((s8 *)&D_8011BE40 + (D_800606D0 * 0xC))) = 1;
    D_800606D0 = -1;
    temp_ret_3 = osGetTime();
    temp_v0_3 = temp_ret_3;
    temp_v1_4 = (u32) (u64) temp_ret_3;
    D_80085828 = temp_v0_3;
    D_8008582C = temp_v1_4;
    temp_v1_5 = temp_v1_4 - D_8011BE8C;
    temp_ret_4 = func_80055B50((((temp_v0_3 - D_8011BE88) - (temp_v1_4 < (u32) D_8011BE8C)) << 6) | (temp_v1_5 >> 0x1A), temp_v1_5 << 6, 0, 0xBB8);
    temp_v0_4 = temp_ret_4;
    temp_v1_6 = (u32) temp_ret_4;
    if (func_80055770(temp_v0_4, temp_v1_6, 0, 0) > 0) {
        var_fv1_2 = func_80055EC0(temp_v0_4, temp_v1_6);
    } else {
        temp_a2_2 = temp_v0_4 << 0x1F;
        var_fv1_2 = 2.0f * func_80055EC0((temp_v0_4 & 0) | (temp_v0_4 >> 1), (temp_v1_6 & 1) | ((temp_v1_6 >> 1) | temp_a2_2), temp_a2_2);
    }
    D_800C0C64 = 1000000.0f / var_fv1_2;
block_15:
    func_8002A8D4();
}
