/* Draft from identical target func_80022960, retargeted and judged independently. */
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern s32 D_80085610;
extern f32 D_8011F6C0;

void func_80022B40(s32 *arg0, void *arg1, f32 *arg2) {
    s32 *var_a0;
    char *var_a3;
    char *var_t0;
    s32 *var_t1;
    f32 *var_a3_2;
    f32 *var_v1;
    f32 temp_ft0;
    s32 var_a1;
    s32 temp_copy;
    s32 temp_copy1;
    s32 temp_copy2;
    s32 temp_copy3;
    s32 temp;

    var_t1 = arg0;
    if (var_t1 != NULL) {
        var_t0 = &D_80085610;
        { s32 *__fence_var_t1; do { do { __fence_var_t1 = var_t1; } while (0); } while (0); var_a3 = __fence_var_t1; }
        __repair_rows: {
            s32 __rise;
            temp = (s32) (*(s32 *)((s8 *)var_a3 + 8));
            temp_copy1 = temp;
            { char *__fence_var_a3; { __fence_var_a3 = var_a3; } temp_copy = (s32) (*(s32 *)((s8 *)__fence_var_a3 + 0xC)); }
            do { __rise = (s32) (*(s32 *)((s8 *)var_a3 + 0));
            (*(s32 *)((s8 *)var_t0 + 4)) = (s32) (*(s32 *)((s8 *)var_a3 + 4));
            (*(s32 *)((s8 *)var_t0 + 0)) = __rise; } while (0);
            (*(s32 *)((s8 *)var_t0 + 8)) = temp_copy1;
            (*(s32 *)((s8 *)var_t0 + 0xC)) = temp_copy;
            /*__repair_update_run*/do { var_a3 += 0x10;
            var_t0 += 0x10; } while (0);
        }
if (var_a3 != ((s8 *) var_t1 + 0x10)) goto __repair_rows;
    } else {
        var_t1 = &D_80085610;
    }
    var_a3_2 = &D_8011F6C0;
    if (arg1 != arg2) {
        var_a3_2 = arg2;
    }
    var_a1 = 0;
    for (; var_a1 < 3; var_a1++) {
        temp_ft0 = ((*(f32 *)((s8 *)(var_t1 + var_a1 * 4) + 0)) * (*(f32 *)((s8 *)arg1 + 0))) + ((*(f32 *)((s8 *)(var_t1 + var_a1 * 4) + 0x10)) * (*(f32 *)((s8 *)arg1 + 4))) + ((*(f32 *)((s8 *)(var_t1 + var_a1 * 4) + 0x20)) * (*(f32 *)((s8 *)arg1 + 8))) + (*(f32 *)((s8 *)(var_t1 + var_a1 * 4) + 0x30));
        *(var_a3_2 + var_a1 * 4) = temp_ft0;
    }
    if (arg1 == arg2) {
{
        temp_copy2 = (s32) (*(volatile s32 *)((s8 *)var_a3_2 + 8));
        temp_copy3 = (s32) (*(volatile s32 *)((s8 *)var_a3_2 + 4));
        (*(f32 *)((s8 *)arg2 + 0)) = (*(f32 *)((s8 *)var_a3_2 + 0));
        (*(s32 *)((s8 *)arg2 + 4)) = temp_copy3;
        (*(s32 *)((s8 *)arg2 + 8)) = temp_copy2;
}
}
}
