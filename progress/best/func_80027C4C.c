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

extern void *D_80066EB8;
extern s32 D_800BF254;

void *func_80027C4C(s32 arg0, s32 arg1, void **arg2) {
    void *var_a2;
    void *var_v0;
    void *temp;

    if (arg2 == NULL) {
        var_a2 = D_80066EB8;
    } else {
        temp = *arg2;
        var_a2 = temp;
    }
    var_v0 = NULL;
    if (var_a2 != NULL) {
for (;;)
{
        if ((var_a2 == D_800BF254) || (var_v0 = var_a2, ((arg0 & arg1) != (M2C_FIELD(M2C_FIELD(var_a2, M2C_UNK **, 4), s32 *, 8) & arg1)))) {
            var_a2 = M2C_FIELD(var_a2, M2C_UNK **, 0);
            if (var_a2 != NULL) {
                continue;
            }
            var_v0 = NULL;
        }
break;
}
    }
    return var_v0;
}
