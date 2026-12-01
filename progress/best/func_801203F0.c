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

void func_8000E370(s32 *, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
M2C_UNK func_801202DC();                               /* extern */
M2C_UNK func_80021F90(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_80127944;

void func_801203F0(s32 *arg0) {
    s32 saved_reg_s2;
    s32 saved_reg_s6;
    s32 saved_reg_s4;
    s32 var_s2;
    s32 var_s7;
    void **var_v1;

    func_8000E370(arg0, 0xBAAA);
    func_80021F90(0xBAAA, &func_80127944);
    if ((saved_reg_s2 + 1) >= 4) {
        var_s7 = 0;
        var_s2 = 1;
        var_v1 = saved_reg_s6 + 4;
        do {
            var_s2 += 1;
            var_s7 += M2C_FIELD(*var_v1, s32 *, 0x1E8) == 0;
            var_v1 += 1;
        } while (var_s2 < 4);
        if (var_s7 == 3) {
            *(s32 *)saved_reg_s4 |= 0x20;
        }
        func_800278F8(1);
        func_801202DC();
    }
}
