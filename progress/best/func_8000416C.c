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

s32 func_80004030(f32 *);                       /* extern */
s32 func_800278F8(s32);                         /* extern */
s32 func_8002798C();                            /* extern */
extern void *D_80117824;

void func_8000416C(void) {
    f32 sp10[9];
    s32 sp34;
    s32 var_s1;
    void *__fence_temp_s0;
    void *temp_s0;

    temp_s0 = (*(s32 **)((s8 *)D_80117824 + 0x24));
    if ((*(u32 *)((s8 *)temp_s0 + 0x1C)) != 0) {
        var_s1 = 0;
        do {
            sp10[0] = (*(f32 *)((s8 *)temp_s0 + 0));
            sp10[1] = (*(f32 *)((s8 *)temp_s0 + 4));
            sp10[2] = (*(f32 *)((s8 *)temp_s0 + 8));
            sp10[3] = (*(f32 *)((s8 *)temp_s0 + 0xC));
            sp10[4] = (*(f32 *)((s8 *)temp_s0 + 0x10));
            sp10[5] = (*(f32 *)((s8 *)temp_s0 + 0x14));
            sp34 = (*(s32 *)((s8 *)temp_s0 + 0x24));
            func_80004030(sp10);
            var_s1 += 1;
            func_800278F8((*(s32 *)((s8 *)temp_s0 + 0x20)));
        } while ((u32) (var_s1 & 0xFFFF) < (u32) (*(u32 *)((s8 *)temp_s0 + 0x1C)));
    }
    func_8002798C();
}
