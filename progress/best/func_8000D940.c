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

f32 getItemHeight(void *, f32 *);                   /* extern */

f32 func_8000D940(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
  u32 __repair_entry_temp_v1_2;
    f32 sp10;
    f32 temp_fs2;
    f32 var_fs0;
    f32 var_fs1;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_s1;
    u32 temp_v1_2;
    u32 var_s0;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1;

    {
    arg3 &= 0xFFFF;
    temp_a2 = arg2 & 0xFFFF;
    temp_a1 = arg1 & 0xFFFF;
    temp_v1 = ((temp_a1 + (arg3 * temp_a2)) * 4) + arg0;
    do { var_fs1 = 0.0f; var_fs0 = 0.0f; } while (0);
    }
    if (!(M2C_FIELD(temp_v1, s32 *, 4) & 0x20)) {
        return (f32) M2C_FIELD(temp_v1, f32 *, 0xC);
    }
    temp_v0 = (temp_a1 * 4) + arg0;
    temp_fs2 = (f32) M2C_FIELD(temp_v0, s32 *, 0xC);
    do { temp_v1_2 = arg4 & 0xFFFF;
    if (temp_v1_2 != 0) {
        __repair_entry_temp_v1_2 = temp_v1_2;
        var_s0 = 0;
        var_s1 = 0;
        __repair_rows: {
            if (var_s0 == arg3) {
                var_fs1 = var_fs0;
            }
            temp_a0 = temp_v0 + (var_s1 * 4);
            if (M2C_FIELD(temp_a0, s32 *, 4) & 0x20) {
                var_fs0 = var_fs0 + getItemHeight(temp_a0, &sp10) + sp10;
            }
            var_s0 += 1;
            var_s1 += temp_a2;
        }
if (var_s0 < __repair_entry_temp_v1_2) goto __repair_rows;
    } } while (0);
    return (temp_fs2 - (((s32) var_fs0 - (s32) sp10) / 2.0f)) + var_fs1;
}
