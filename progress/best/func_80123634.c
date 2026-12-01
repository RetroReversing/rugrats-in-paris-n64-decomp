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
void func_80019CC4(s32); /* matched callee */
void func_80019E24(void *, f32, f32, s32); /* matched callee */
void func_8001A2BC(void *); /* matched callee */
void func_8001A498(void *); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
u32 func_8001F0F0(s32, s32); /* matched callee */
void func_8001F1DC(s32, s32); /* matched callee */
s32 func_8001F210(s32, void *, s32); /* matched callee */
f64 func_80053358(f64); /* matched callee */
M2C_UNK func_8000C88C(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80016E90(void *, void *, void *, M2C_UNK *); /* extern */
M2C_UNK func_80018990(void *, s32 *, M2C_UNK *, f32 *, f32 *); /* extern */
M2C_UNK func_80019F00();                            /* extern */

void func_80123634(void *arg0, void *arg1) {
    s32 spA0;
    s32 unset_v0;
    M2C_UNK sp18;
    f32 sp28[3];
    M2C_UNK sp38;
    f32 sp98;
    s32 spA8;
    M2C_UNK var_a0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fv1;
    f32 var_fs0;
    s32 var_a1;
    s32 var_s1;
    u32 var_a0_2;

    spA8 = 0;
    func_80019F00();
    func_8001A2BC(arg0);
    func_8001A498(arg0);
    func_80019CC4((s32) arg0);
    func_8001EC50(0, arg0 + 0x68, M2C_FIELD(arg0, M2C_UNK **, 4) + 0x14);
    func_80000580(arg0, 0U);
    func_80016E90(arg0 + 0x1A8, M2C_FIELD(arg0, M2C_UNK **, 4) + 0x14, arg0 + 0x1C0, &sp38);
    func_80000888(arg0, 0);
    func_80018990(arg0, &spA8, &sp18, &sp98, sp28);
    if (spA8 != 0) {
        if (M2C_FIELD(arg1, s32 *, 0x14) == 2) {
            if (M2C_FIELD(arg0, s32 *, 0x1E8) > 0) {
                M2C_FIELD(arg1, s32 *, 0x14) = 0;
            } else {
                M2C_FIELD(arg1, s32 *, 0x14) = 3;
            }
        }
        temp_fs0 = (M2C_FIELD(arg0, f32 *, 0xA0) * sp98) + (M2C_FIELD(arg0, f32 *, 0xA8) * spA0);
        var_s1 = 0;
        if (temp_fs0 < 0.0f) {
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x180);
            temp_fs0_2 = temp_fs0 / temp_fv1;
            *M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 **, 0x10) = 0;
            if (temp_fs0_2 <= -0.707f) {
                func_8001F1DC(func_8001F0F0(M2C_FIELD(arg0, s32 *, 0x24), 7), 0x70001);
                func_8001F210(unset_v0, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 **, 0x10), 0);
                var_a0 = 0x2D;
            } else if (!(temp_fs0_2 >= 0.707f)) {
                var_s1 = 1;
                var_a0 = 0x2F;
            } else {
                func_8001F1DC(func_8001F0F0(M2C_FIELD(arg0, s32 *, 0x24), 7), 0x70000);
                func_8001F210(unset_v0, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 **, 0x10), 0);
                var_a0 = 0x2D;
            }
            func_8000C88C(var_a0, arg0 + 0x68, 0x43800000, 0x45A00000);
            temp_fs0_3 = (f32) func_80053358((f64) temp_fs0_2);
            if (((M2C_FIELD(arg0, f32 *, 0xA0) * spA0) - (sp98 * M2C_FIELD(arg0, f32 *, 0xA8))) < 0.0f) {
                var_fs0 = temp_fs0_3 + M2C_FIELD(arg0, f32 *, 0x184);
                if (var_s1 & 0xFF) {
                    var_a0_2 = func_8001F0F0(M2C_FIELD(arg0, s32 *, 0x24), 7);
                    var_a1 = 0x70003;
                    goto block_18;
                }
            } else {
                var_fs0 = M2C_FIELD(arg0, f32 *, 0x184) - temp_fs0_3;
                if (var_s1 & 0xFF) {
                    var_a0_2 = func_8001F0F0(M2C_FIELD(arg0, s32 *, 0x24), 7);
                    var_a1 = 0x70002;
block_18:
                    func_8001F1DC((s32) var_a0_2, var_a1);
                    func_8001F210(unset_v0, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 **, 0x10), 0);
                }
            }
            func_80019E24(arg0, -temp_fs0_2 * temp_fv1 * 1.75f, var_fs0, 1);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + sp28[0]);
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + sp28[1]);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + sp28[2]);
            func_8001EC50(0, arg0 + 0x68, M2C_FIELD(arg0, M2C_UNK **, 4) + 0x14);
            func_80000580(arg0, 0U);
            func_80016E90(arg0 + 0x1A8, M2C_FIELD(arg0, M2C_UNK **, 4) + 0x14, arg0 + 0x1C0, &sp38);
            M2C_FIELD(arg1, s32 *, 0xC) = 0x13;
        }
    }
}
