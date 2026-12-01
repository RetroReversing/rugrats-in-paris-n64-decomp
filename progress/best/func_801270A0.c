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

void * func_800277D0(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
extern void *D_80117824;
extern s32 D_8011F7DC;
extern u16 D_80127A20;
extern M2C_UNK func_80127208;
extern M2C_UNK func_801278EC;

void func_801270A0(void) {
    s32 var_a0;
    void *temp_s0;
    void *var_v1;

    temp_s0 = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    var_a0 = 0;
    var_v1 = temp_s0;
    M2C_FIELD(temp_s0, s32 *, 0) = 0;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    __repair_rows: {
        M2C_FIELD(var_v1, s32 *, 0x14) = 0;
        M2C_FIELD(var_v1, s32 *, 0x3C) = 0;
        M2C_FIELD(var_v1, s32 *, 0x64) = 0;
        var_a0 += 1;
        var_v1 += 4;
    }
if (var_a0 < 0xA) goto __repair_rows;
loop_4:
    if (D_8011F7DC & 0x100) {
        func_800278F8(1);
        goto loop_4;
    }
loop_5:
    if (M2C_FIELD(temp_s0, s32 *, 4) < 4) {
        *M2C_FIELD(func_800277D0(&func_80127208, (s32) &func_801278EC, D_80127A20 | 0x40000, 0xC8, 0x800, 0x8C, 0), void ***, 0x24) = temp_s0;
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_s0, s32 *, 4) + 1);
    }
    func_800278F8(5);
    goto loop_5;
}
