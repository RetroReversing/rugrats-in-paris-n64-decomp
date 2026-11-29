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

void func_80022520(void *); /* matched callee */
M2C_UNK func_8001ED40(s32, void *);                 /* extern */

void func_8001EC50(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_a0;
    s32 temp_t0;
    s32 var_a3;
    void *var_a2;

    temp_a0 = arg0 & 0xF;
    if (temp_a0 != 0) {
        var_a2 = arg2;
        if (temp_a0 != 2) {
            func_80022520(arg2);
            return;
        }
        var_a3 = arg1;
        temp_t0 = var_a3 + 0x40;
        if ((var_a3 | (s32) var_a2) & 3) {
            do {
                M2C_FIELD(var_a2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 0));
                M2C_FIELD(var_a2, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 4));
                M2C_FIELD(var_a2, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 8));
                M2C_FIELD(var_a2, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 0xC));
                var_a3 += 0x10;
                var_a2 += 0x10;
            } while (var_a3 != temp_t0);
            return;
        }
        do {
            M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0);
            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
            var_a3 += 0x10;
            var_a2 += 0x10;
        } while (var_a3 != temp_t0);
        return;
    }
    func_8001ED40(arg1, arg2);
}
