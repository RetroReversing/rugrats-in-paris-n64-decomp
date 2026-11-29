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

s32 func_80028948(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK D_800C0600;

s32 func_8001BC20(s32 arg0) {
    s16 var_v0;
    s32 ret = 3;

    arg0 = func_80028948(&D_800C0600, arg0);
    if (arg0 != 2) {
        var_v0 = 1;
        if (arg0 < 3) {
            if (arg0 != 1) {
                do { ret = 0; } while (0); {
return ret;
}
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            ret = var_v0; {
return ret;
}
        }
        do { var_v0 = 0; } while (0);
        if (arg0 < 5) {
            {
return ret;
}
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        ret = var_v0; {
return ret;
}
    }
    var_v0 = 7;
    ret = var_v0; {
return ret;
}

    return ret;
}
