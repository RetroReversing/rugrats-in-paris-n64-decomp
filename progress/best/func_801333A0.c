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

s32 func_8001723C(void *, void *); /* matched callee */
void func_8001860C(void *, void *, void *); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern M2C_UNK func_801253D4;
extern M2C_UNK func_801254DC;

s32 func_801333A0(void) {
    M2C_UNK sp38;
    s32 sp4C;
    M2C_UNK *sp5C;

    sp5C = &sp38;
    sp4C = M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), s32 *, 0x74);
    do {
        func_800278F8(1);
    } while ((u32) M2C_FIELD(&func_801254DC, u32 *, 0x1C) >= 5U);
    return *((M2C_UNK *)((s8 *)&func_801253D4 + 0x5C + (M2C_FIELD(&func_801254DC, u32 *, 0x1C) * 4)));
}
