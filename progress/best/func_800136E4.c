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
M2C_UNK func_8002798C(s32);                         /* extern */
extern void *D_80117824;
extern u8 D_8011B8C8[];
extern M2C_UNK func_8000B0D8;
extern M2C_UNK func_8000B2B4;

void func_800136E4(void) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s1;
    u16 temp_v1;

    var_s1 = 0;
    temp_a0 = *M2C_FIELD(D_80117824, s32 **, 0x24);
    temp_v1 = *(u16 *)(D_8011B8C8 + ((temp_a0 & 0xFFFF) * 2));
    
    temp_s2 = (temp_v1 - 0x1FE) & 0xFFFF;
    temp_s0 = (temp_v1 - 0x1F5) & 0xFFFF;
    
    do {
        func_80021F90(temp_s2, &func_8000B2B4); do {
        func_80021F90(((temp_v1 - 0x1F5) & 0xFFFF), &func_8000B2B4);
        func_80021F90(((temp_a0 - 0x1EB) & 0xFFFF), &func_8000B2B4);
        do {
func_800278F8(3);
        func_80021F90(temp_s2, &func_8000B0D8);
        func_80021F90(((temp_v1 - 0x1F5) & 0xFFFF), &func_8000B0D8);
        func_80021F90(((temp_a0 - 0x1EB) & 0xFFFF), &func_8000B0D8);
} while (0);
        do {
func_800278F8(3);
        var_s1 += 1;
} while (0); } while (0);
    } while ((u32) (var_s1 & 0xFFFF) < 5U);
    func_8002798C(temp_s2);
}
