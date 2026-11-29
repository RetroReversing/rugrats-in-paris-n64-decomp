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
void osViBlack(s32); /* matched callee */
void osViSetMode(void *); /* matched callee */
void osViSetSpecialFeatures(u32); /* matched callee */
void osViSwapBuffer(s32); /* matched callee */
M2C_UNK func_8002A8D4();                            /* extern */
s32 func_80055770(u64, u32, M2C_UNK, M2C_UNK);      /* extern */
u64 func_80055B50(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
f32 func_80055EC0();                   /* extern */
M2C_UNK osDpGetCounters(M2C_UNK *);                 /* extern */
s32 osGetTime();                                    /* extern */
extern s32 D_800606D4;
extern s32 D_800606D8;
extern s32 D_800606E0;
extern u8 D_800606ED;
extern M2C_UNK D_800C06F0;
extern s32 D_800C0D90;
extern u32 D_800C0D94;
extern s32 D_80112390;
extern u32 D_80112394;
extern M2C_UNK D_801171A0;
extern M2C_UNK D_8011F9C0;
extern f32 D_8011FC68;

void func_8002ABF0(void) {
    f32 var_fv1;
    s32 temp_a2;
    s32 temp_ret;
    s32 temp_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    
    u64 temp_ret_2;
    u64 temp_v0_2;

    if (D_800606E0 != 0) {
        func_80050F10();
        return;
    }
    osDpGetCounters(&D_801171A0);
    temp_ret = osGetTime();
    temp_v0 = temp_ret;
    temp_v1 = (u32) (u64) temp_ret;
    D_80112390 = temp_v0;
    D_80112394 = temp_v1;
    temp_ret_2 = func_80055B50((((temp_v0 - D_800C0D90) - (temp_v1 < (u32) D_800C0D94)) << 6) | ((temp_v1_2 = temp_v1 - D_800C0D94) >> 0x1A), temp_v1_2 << 6, 0, 0xBB8);
    temp_v0_2 = temp_ret_2;
    temp_v1_2 = (u32) temp_ret_2;
    if (func_80055770(temp_v0_2, temp_v1_2, 0, 0) > 0) {
        var_fv1 = func_80055EC0(temp_v0_2, temp_v1_2);
    } else {
  u32 temp;
        do { temp_a2 = temp_v0_2 << 0x1F; } while (0);
        temp = (temp_v1_2 & 1) | ((temp_v1_2 >> 1) | temp_a2);
        var_fv1 = 2.0f * func_80055EC0((temp_v0_2 & 0) | (temp_v0_2 >> 1), temp);
    }
    D_8011FC68 = 1000000.0f / var_fv1;
    if (D_800606ED != 0) {
        D_800606ED = 0;
        osViSetMode(&D_800C06F0);
        osViSetSpecialFeatures(0xAAU);
        osViBlack(0);
    }
    osViSwapBuffer(*(&D_8011F9C0 + D_800606D4 * 2));
    D_800606D8 = D_800606D4;
    do {
        D_800606D4 = -1;
        func_8002A8D4();
    } while (0);
}
