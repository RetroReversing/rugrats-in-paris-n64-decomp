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

s32 func_8002831C(void *, s32); /* matched callee */
s32 func_80027E8C(s32, s32 *);                      /* extern */
M2C_UNK func_80027F28(s32, s32 *);                  /* extern */
M2C_UNK func_800281E8();                            /* extern */
void *func_800282B4();                              /* extern */
s32 func_80028360(void *, M2C_UNK, s32);            /* extern */
extern s32 D_80112370;

s32 func_800280C4(s32 arg0, M2C_UNK arg1, s32 *arg2) {
    void *temp_v0;

    temp_v0 = func_800282B4();
    if (temp_v0 == NULL) {
        if (!(func_80027E8C(arg0, arg2) & 0xFF)) {
            goto block_2;
        }
        func_800281E8();
        func_800280C4(arg0, arg1, arg2);
        if (arg2 != NULL) {
            *arg2 = D_80112370;
        }
        func_80027F28(arg0, arg2);
        return D_80112370 == 0;
    }
    if (!(func_8002831C(temp_v0, 0) & 0xFF)) {
        if (arg2 == NULL) {
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
        else {
            *arg2 = (s32)&D_80112370;
            goto block_2;
        }}
    if (!(func_80028360(temp_v0, arg1, M2C_FIELD(temp_v0, s32 *, 8)) & 0xFF))
    {
    if (arg2 != NULL) {
        *arg2 = D_80112370;
block_2:
        return 0;
    }
    return 0;
    }
    return 1;
}
