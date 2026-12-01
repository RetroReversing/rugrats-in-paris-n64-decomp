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

void func_800278F8(s32); /* matched callee */
void func_8002798C(void); /* matched callee */
/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
M2C_UNK func_80124E98();                               /* extern */
s32 func_801254DC(M2C_UNK);                         /* extern */

void func_8012527C(void) {
    s32 saved_reg_s4;
    s32 saved_reg_s2;
    s32 saved_reg_s7;
    s32 saved_reg_s6;
    s32 saved_reg_fp;
    if (!(func_801254DC(saved_reg_s4) & 0xFF) && ((saved_reg_s2 + 1) >= 4) && ((saved_reg_s7 + 1) >= M2C_FIELD(saved_reg_s6, s32 *, 0x3C))) {
        if ((M2C_FIELD(saved_reg_s6, s32 *, 0x3C) == 5) & (saved_reg_fp == 0)) {
            func_8002798C();
        }
        func_800278F8(1);
        func_80124E98();
    }
}
