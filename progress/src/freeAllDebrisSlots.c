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

void freeDebris(void *); /* matched callee */
extern M2C_UNK func_80121F5C;

/* Frees the debris held in each of the 13 debris slots. */ void freeAllDebrisSlots(void) {
    s32 i;
    void **slot;
    void *debris;

    i = 0;
    slot = (M2C_UNK *)((s8 *)&func_80121F5C + 0x1BC);
    do {
        debris = *slot;
        slot += 1;
        i += 1;
        freeDebris(debris);
    } while (i < 0xD);
}
