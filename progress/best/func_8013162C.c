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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80120A14();
s32 func_80120A74();
s32 func_80120AF8();
extern f32 func_80125498;
extern void *D_8009E930;
extern char D_800C00E4[];
extern s32 func_801254DC;

s32 func_8013162C(s32 arg0, s32 *arg1) {
    f32 temp_ft0;

    temp_ft0 = M2C_FIELD(D_8009E930, f32 *, 0xA0);
    if (temp_ft0 < 0.0f) {
        if (-temp_ft0 < 5.0f) {
            return func_80120A14();
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        *arg1 -= 8;
        return 1;
    }
    if (temp_ft0 < 5.0f) {
        temp_ft0 = M2C_FIELD(D_8009E930, f32 *, 0xA8);
        if (temp_ft0 < 0.0f) {
            if (-temp_ft0 < 5.0f) {
                return func_80120A74();
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            do { *arg1 -= 8;
            return 1; } while (0);
        }
        if ((temp_ft0 < 5.0f) && (func_80125498 >= 0.95f)) {
            M2C_FIELD(&func_801254DC, s8 *, 7) = 1;
            if (*((s32 *)((s8 *)D_800C00E4 + (M2C_FIELD(M2C_FIELD(&func_801254DC, s32 **, 0x34), s32 *, 4) * 4))) >= 9) {
                M2C_FIELD(&func_801254DC, s8 *, 9) = 1;
            }
            M2C_FIELD(&func_801254DC, s32 *, 0x1C) = 0;
            return func_80120AF8();
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        *arg1 -= 8;
        return 1;
    }
    *arg1 -= 8;
    return 1;
}
