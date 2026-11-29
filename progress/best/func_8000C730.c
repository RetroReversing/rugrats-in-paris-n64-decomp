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

s32 *func_80024844(s32 *, s32);                 /* extern */
s32 func_80028F04(void *, void *, s32, s32);    /* extern */
s32 func_80030224(u32, s16, s32);               /* extern */
extern s32 D_801172B4;
extern s32 D_8011B8DC;
extern s32 D_8011BE64;
extern s32 D_8011F9E8;

s32 func_8000C730(s32 arg0, u32 arg1, s32 arg2) {
    s32 *temp_v0;
    s32 temp_lo;
    u16 temp_a2;
    u16 temp_t1;
    void *temp_t0;

    if (D_8011BE64 != 0) {
        if (D_801172B4 != 0) {
            temp_v0 = func_80024844(&D_8011B8DC, arg0);
            do { if (temp_v0 != NULL) {
                temp_t0 = (void *)(temp_v0); temp_t0 = (void *)((char *)temp_t0 + (s32)((*(s32 *)((s8 *)(&temp_v0[arg2]) + 4))));
                temp_t1 = (*(u16 *)((s8 *)temp_t0 + 0));
                temp_a2 = (*(u16 *)((s8 *)temp_t0 + 2));
                temp_lo = temp_t1 * temp_a2;
                if (((D_8011BE64 + D_8011F9E8) - D_801172B4) >= temp_lo) {
                    func_80028F04(temp_v0 + *temp_v0, temp_t0 + 8, temp_t1 | (temp_a2 <<= 0x10), D_801172B4);
                    func_80030224(arg1 >> 0x18, (s16) arg1, D_801172B4);
                    D_801172B4 += temp_lo;
                    return 1;
                }
            } } while (0);
            goto block_5;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
block_5:
    return 0;
}
