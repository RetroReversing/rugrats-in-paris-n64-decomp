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

void func_80000580(void *, u8); /* matched callee */
void func_80000888(void *, s32); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
f32 func_800242EC(void *); /* matched callee */
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
M2C_UNK func_80125638();                               /* extern */
M2C_UNK func_80125644();                               /* extern */
M2C_UNK func_80016E90(void *, s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_80018990(void *, s32 *, M2C_UNK *, f32 *, M2C_UNK *); /* extern */
f64 func_800536D0(f64, f64);                        /* extern */

void func_80130394(void *arg0, void *arg1, void *arg2) {
    s32 spA0;
    s32 unset_a1;
    M2C_UNK sp18;
    M2C_UNK sp28;
    M2C_UNK sp38;
    f32 sp98;
    s32 spA8;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fv1;
    u32 var_s3;

    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x48);
    if (temp_fv1 < 1024.0f) {
        temp_fv0 = temp_fv1 + 12.8f;
        M2C_FIELD(arg0, f32 *, 0x48) = temp_fv0;
        if (temp_fv0 > 1024.0f) {
            M2C_FIELD(arg0, f32 *, 0x48) = 1024.0f;
        }
    }
    var_fs0 = 0.0f;
    var_s3 = 0;
    M2C_FIELD(arg2, f32 *, 0x6C) = (f32) (M2C_FIELD(arg1, f32 *, 0x6C) + M2C_FIELD(arg0, f32 *, 0x4C));
loop_4:
    spA8 = 0;
    M2C_FIELD(arg2, f32 *, 0x68) = (f32) (M2C_FIELD(arg1, f32 *, 0x68) + (M2C_FIELD(arg0, f32 *, 0x48) * func_8004C250(M2C_FIELD(arg2, f32 *, 0x78))));
    M2C_FIELD(arg2, f32 *, 0x70) = (f32) (M2C_FIELD(arg1, f32 *, 0x70) + (M2C_FIELD(arg0, f32 *, 0x48) * func_8004B770(M2C_FIELD(arg2, f32 *, 0x78))));
    func_8001EC50(0, arg2 + 0x68, M2C_FIELD(arg2, s32 *, 4) + 0x14);
    func_80016E90(arg2 + 0x1A8, M2C_FIELD(arg2, s32 *, 4) + 0x14, arg2 + 0x1C0, &sp38);
    func_80000580(arg2, 0U);
    func_80000888(arg2, 0);
    func_80018990(arg2, &spA8, &sp18, &sp98, &sp28);
    if (spA8 != 0) {
        var_fv1 = M2C_FIELD(arg2, f32 *, 0x78) - (f32) func_800536D0((f64) -sp98, (f64) -spA0);
        if (var_fv1 > 3.1415925f) {
            do {
                var_fv1 -= 6.283185f;
            } while (var_fv1 > 3.1415925f);
        }
        if (var_fv1 <= -3.1415925f) {
            do {
                var_fv1 += 6.283185f;
            } while (var_fv1 <= -3.1415925f);
        }
        if (var_fv1 >= 0.0f) {
            if (!(var_fs0 < 0.0f)) {
                func_80125638();
                return;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            func_800242EC(&sp28);
            func_80125644();
            return;
        }
        if (var_fs0 > 0.0f) {
            func_800242EC(&sp28);
            func_80125644();
            return;
        }
        var_fs0 = -0.052359875f;
        M2C_FIELD(arg2, f32 *, 0x78) = (f32) (M2C_FIELD(arg2, f32 *, 0x78) + -0.052359875f);
        goto block_17;
    }
block_17:
    var_s3 += 1;
    if (!((spA8 != 0) & (var_s3 < 0x14U))) {
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 0x68);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0x6C);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 0x70);
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0x68);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg1, f32 *, 0x6C) + M2C_FIELD(arg0, f32 *, 0x54));
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x70);
        return;
    }
    goto loop_4;
}
