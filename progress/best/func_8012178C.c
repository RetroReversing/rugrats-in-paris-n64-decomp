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

void func_800075C8(void *, s32, u32, s32); /* matched callee */
void func_80007758(s32, s32, s32 *); /* matched callee */
void func_8000BF64(void); /* matched callee */
s32 func_8001DDF0(s32, s32); /* matched callee */
void func_80021D18(s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
void func_8002798C(void); /* matched callee */
/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
M2C_UNK func_800082C8(M2C_UNK *, f32 *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80058E9C;
extern M2C_UNK D_80058ED0;
extern s32 D_800606B4;
extern M2C_UNK D_800C0140;
extern s32 D_8011BD40;
extern s32 func_8000B194;
extern s32 func_8000B1B4;

void func_8012178C(f32 arg4, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, f64 arg14) {
    s32 arg5;
    s32 arg6;
    s32 saved_reg_s1;
    s32 saved_reg_s3;
    s32 saved_reg_s4;
    if (!(D_8011BD40 & 1)) {
        arg4 = M2C_FIELD(saved_reg_s1, f32 *, 0x68);
        arg5 = M2C_FIELD(saved_reg_s1, f32 *, 0x6C) + 256.0f;
        arg6 = M2C_FIELD(saved_reg_s1, f32 *, 0x70);
        if (saved_reg_s3 == 3) {
            func_80007758((s32) &D_80058E9C, 0x301, &func_8000B1B4);
            func_800075C8(&D_800C0140, 0x64, 8U, 0);
            func_80021D18(0x300);
            func_8001DDF0(M2C_FIELD(saved_reg_s4, s32 *, 8), 0x1C);
            func_800082C8(&D_800C0140, &arg4, 6, 2);
        } else {
            func_8001DDF0(6, 0x1C);
            func_80007758((s32) &D_80058ED0, 0x301, &func_8000B194);
            func_800075C8(&D_800C0140, 0x64, 8U, 0);
        }
        func_800278F8(0x3C / (s32) D_800606B4);
        func_8000BF64();
        func_8002798C();
    }
}
