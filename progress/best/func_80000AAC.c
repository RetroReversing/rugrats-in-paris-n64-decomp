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


extern int (*D_80058530[])();
void func_80000AAC(void *arg0) {
    M2C_UNK (*temp_v1)(void *);
    s32 *temp_v0;

    if (M2C_FIELD(arg0, s32 **, 0xC) != NULL) {
        temp_v1 = M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x210);
        M2C_FIELD(arg0, u16 *, 0x18) = (u16) (M2C_FIELD(arg0, u16 *, 0x18) - 1);
        if (temp_v1 != NULL) {
            temp_v1(arg0 + 0xC);
        }
        if ((s16) M2C_FIELD(arg0, u16 *, 0x18) <= 0) {
            do {
                temp_v0 = M2C_FIELD(arg0, s32 **, 0xC);
                M2C_FIELD(arg0, s32 **, 0xC) = (s32 *) (temp_v0 + 4);
            } while (D_80058530[*temp_v0](arg0, arg0 + 0xC) != 1);
        }
    }
}
