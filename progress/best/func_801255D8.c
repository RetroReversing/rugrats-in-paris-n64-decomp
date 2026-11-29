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

void *func_800277D0(s32 *, void *, s32, s32, s32, s32, s32); /* extern */
extern u16 D_80127A20;
extern s32 func_80125678;

typedef struct { s32 w[2]; } __repair_words2;
void func_801255D8(s32 arg0_in, void *arg1) {
    s32 temp;
  s32 arg0;
    void *temp_v0;
    s32 temp_copy;
  arg0 = arg0_in;
  arg0_in = 0;

    temp = D_80127A20 | 0x40000;

    temp = (*(s32 **)((s8 *)(func_800277D0(&func_80125678, &func_80125678 + 0x7F8, temp, 0xC8, 0xFFC, 0x8C, 0)) + 0x24));

    temp_v0 = temp;
    D_80127A20 += 1;
    (*(s32 *)((s8 *)temp_v0 + 0)) = arg0;
    arg0 = (s32) (*(s32 *)((s8 *)arg1 + 8));
    (*(__repair_words2 *)((s8 *)temp_v0 + 0x8)) = *(__repair_words2 *) ((s8 *) arg1 + 0x0);
    (*(s32 *)((s8 *)temp_v0 + 0x10)) = arg0;
}
