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

s32 func_8001DC84(s32);                             /* extern */
s32 func_8001E0FC(s32, s32);                /* extern */
void *func_800277D0(s32 *, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 func_8000CD88;

void *func_8000CB24(s32 arg0, const void *arg1, f32 arg2, f32 arg3) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = func_800277D0(&func_8000CD88, 0, 0, 0xC8, 0x800, 0, 0);
    temp_s0 = (*(s32 **)((s8 *)temp_s1 + 0x24));
    temp_v0 = func_8001DC84(arg0);
    (*(s32 *)((s8 *)temp_s0 + 0)) = temp_v0;
    func_8001E0FC(temp_v0, 0);
    (*(s32 *)((s8 *)temp_s0 + 4)) = (s32) (*(const s32 *)((s8 *)arg1 + 0));
    (*(s32 *)((s8 *)temp_s0 + 8)) = (s32) (*(const s32 *)((s8 *)arg1 + 4));
    (*(s32 *)((s8 *)temp_s0 + 0xC)) = (s32) (*(const s32 *)((s8 *)arg1 + 8));
    { void *__fence_temp_s0; loop_goto_1:
    {
 __fence_temp_s0 = ((*(s32 **)((s8 *)temp_s1 + 0x24)));
    }
    if (0)
    {
        goto loop_goto_1;
    }
 (*(f32 *)((s8 *)__fence_temp_s0 + 0x14)) = arg2; }
    (*(f32 *)((s8 *)temp_s0 + 0x18)) = arg3;
    return temp_s1;
}
