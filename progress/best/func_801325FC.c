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

f32 func_80000964(void *, void *);                  /* extern */
M2C_UNK func_80000A3C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_8002432C(f32 *, f32 *);                /* extern */
f32 vec3f_xy_dist(void *, void *);                  /* extern */
extern void *D_8009E930;
extern M2C_UNK func_801254DC;

void func_801325FC(void *arg0) {
    f32 temp_load;
    f32 __repair_pin_0;
    s32 sp28;
    f32 sp10[6];
    f32 sp20;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fv1;
    void *temp_s1;

    temp_s1 = D_8009E930;
    if (M2C_FIELD(arg0, s16 *, 2) < 0x700) {
        if (!(vec3f_xy_dist(arg0 + 0x68, temp_s1 + 0x68) > 51.2f)) {
            sp10[0] = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(temp_s1, f32 *, 0x68);
            sp10[1] = 0;
            sp10[2] = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(temp_s1, f32 *, 0x70);
            func_8002432C(sp10, &sp20);
            temp_fv1 = sp20 * 51.2f;
            temp_fv0 = sp28 * 51.2f;
            sp10[0] = temp_fv1;
            sp10[2] = temp_fv0;
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (temp_fv1 + M2C_FIELD(temp_s1, f32 *, 0x68));
            temp_load = M2C_FIELD(temp_s1, f32 *, 0x70);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) (temp_load + sp10[2]);
            M2C_FIELD(arg0, s32 *, 0xA0) = 0;
            M2C_FIELD(arg0, s32 *, 0xA8) = 0;
            goto block_3;
        }
    } else {
block_3:
        do
        {
          var_fv1 = func_80000964(arg0, temp_s1 + 0x68);
        }
        while (0);
        if (var_fv1 > 3.1415925f) {
            do {
                var_fv1 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv1 > 3.1415925f);
        }
        if (var_fv1 <= -3.1415925f) {
            do {
                var_fv1 += (__repair_pin_0 = 6.283185f);
            } while (var_fv1 <= -3.1415925f);
        }
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x78) + var_fv1;
        M2C_FIELD(&func_801254DC, s32 *, 0x1C) = 1;
        M2C_FIELD(arg0, f32 *, 0x78) = temp_fv0_2;
        M2C_FIELD(temp_s1, f32 *, 0x78) = temp_fv0_2;
        func_80000A3C(arg0, 0x800, 0);
        M2C_FIELD(&func_801254DC, f32 *, 0xC) = 4.712389f;
        M2C_FIELD(&func_801254DC, f32 *, 0x10) = 576.0f;
    }
}
