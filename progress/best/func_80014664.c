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

M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern u16 D_800BE8C0;
extern u16 D_8011B8DA;
extern M2C_UNK func_8000B174;
extern M2C_UNK func_8000B194;
extern M2C_UNK func_8000B350;
extern M2C_UNK func_8000B360;

void func_80014664(void) {
loop_1:
    func_80021F90((D_8011B8DA - 0x1F5) & 0xFFFF, &func_8000B194);
    func_80021F90(((((s16) D_8011B8DA * 4) - 0x1C3) + D_800BE8C0) & 0xFFFF, &func_8000B360);
    func_800278F8(0xC);
    func_80021F90((D_8011B8DA - 0x1F5) & 0xFFFF, &func_8000B174);
    func_80021F90(((((s16) D_8011B8DA * 4) - 0x1C3) + D_800BE8C0) & 0xFFFF, &func_8000B350);
    func_800278F8(8);
    goto loop_1;
}
