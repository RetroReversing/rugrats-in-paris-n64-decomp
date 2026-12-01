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
/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
extern void *D_8009E928;
extern f32 D_8011BD84;
extern s8 D_8011F7DC;

void func_801216F0(s32 arg0) {
    s32 var_s0;
    void *temp_s1;

    var_s0 = 0x1D;
    temp_s1 = D_8009E928;
    D_8011F7DC |= 0x100;
loop_1:
    D_8011BD84 -= 0.10471975f;
    var_s0 -= 1;
    M2C_FIELD(temp_s1, f32 *, 0x78) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x78) + 0.10471975f);
    func_800278F8(1);
    if (var_s0 != -1) {
        goto loop_1;
    }
}
