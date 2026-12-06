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

f32 vec3Length();
extern char D_801235E0[];
extern char D_801235E4[];
extern char D_801235E8[];

void func_8010E048(void *arg0, void *arg1) {
    s32 unset_a1;
    f32 sp10;
    s32 sp14;
    f32 sp18;
    f32 temp_fv0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s4;
    s32 var_v0;
    s32 var_v1;
    u32 var_s2;
    u32 var_v1_2;

    var_s4 = 0;
    var_s2 = -1U;
    var_s0 = 0;
    var_v1 = 0 & 0xFFFF;
    do {
        temp_v0 = var_v1 * 0xC;
        M2C_FIELD(arg1, f32 *, 0) = *(f32 *)(D_801235E0 + temp_v0);
        M2C_FIELD(arg1, f32 *, 4) = *(f32 *)(D_801235E4 + temp_v0);
        M2C_FIELD(arg1, f32 *, 8) = *(f32 *)(D_801235E8 + temp_v0);
        sp14 = 0;
        sp10 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0x68);
        sp18 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg0, f32 *, 0x70);
        temp_fv0 = vec3Length(&sp10, unset_a1);
        if (temp_fv0 >= 2.1474836e9f) {
            var_v1_2 = (s32) (temp_fv0 - 2.1474836e9f) | 0x80000000;
            var_v0 = var_v1_2 < var_s2;
        } else {
            var_v1_2 = (u32) (s32) temp_fv0;
            var_v0 = var_v1_2 < var_s2;
        }
        if (var_v0 != 0) {
            var_s2 = var_v1_2;
            var_s4 = var_s0;
        }
        var_s0 += 1;
        var_v1 = var_s0 & 0xFFFF;
    } while ((u32) (var_s0 & 0xFFFF) < 8U);
    temp_v1 = (var_s4 & 0xFF) * 0xC;
    M2C_FIELD(arg1, f32 *, 0) = *(f32 *)(D_801235E0 + temp_v1);
    M2C_FIELD(arg1, f32 *, 4) = *(f32 *)(D_801235E4 + temp_v1);
    M2C_FIELD(arg1, f32 *, 8) = *(f32 *)(D_801235E8 + temp_v1);
}
