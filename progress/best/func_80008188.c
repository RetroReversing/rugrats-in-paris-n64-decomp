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

float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
M2C_UNK func_800031FC(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80007DCC(M2C_UNK, void *);             /* extern */
M2C_UNK func_80007F44(M2C_UNK, void *);             /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_8001FE4C(void *);                      /* extern */
extern s32 D_800BF248;

void func_80008188(void *arg0) {
    M2C_UNK var_a1;
    f32 temp_ft1;
    f32 temp_fv0;
    void *temp_s0;

    do {
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x94);
    temp_ft1 = (f32) D_800BF248;
    temp_fv0 = M2C_FIELD(temp_s0, f32 *, 0) - (M2C_FIELD(temp_s0, f32 *, 8) * temp_ft1);
    M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x10) - (M2C_FIELD(temp_s0, f32 *, 0x14) * temp_ft1));
    M2C_FIELD(temp_s0, f32 *, 0) = temp_fv0;
    } while (0);
    if (temp_fv0 <= 0.0f) {
        if (M2C_FIELD(temp_s0, u16 *, 0x24) == 0) {
            func_8001DC84(0xD);
            func_80007F44(0xE, arg0 + 0xA4);
            var_a1 = 0;
          func_800031FC(1, var_a1);
        } else {
            func_8001DC84(6);
            func_80007DCC(0xA, arg0 + 0xA4);
            var_a1 = 1;
          func_800031FC(1, var_a1);
        }
        func_8001FE4C(arg0);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x18) - (M2C_FIELD(temp_s0, f32 *, 0) * func_8004C250(M2C_FIELD(temp_s0, f32 *, 0x10))));
    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (M2C_FIELD(temp_s0, f32 *, 0xC) * (f32) D_800BF248));
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x20) - (M2C_FIELD(temp_s0, f32 *, 0) * func_8004B770(M2C_FIELD(temp_s0, f32 *, 0x10))));
}
