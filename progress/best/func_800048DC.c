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

void *func_8001FDBC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32); /* extern */
s32 func_8002050C(M2C_UNK);                         /* extern */
void *func_80026690(M2C_UNK);                       /* extern */
extern M2C_UNK D_8005A310;
extern M2C_UNK D_8005A464;
extern s32 D_8011F7D8;
extern M2C_UNK func_800046C0;
extern M2C_UNK func_800047D0;

void func_800048DC(f32 *arg0, s16 arg1) {
    f32 temp_load;
    M2C_UNK var_a1;
    f32 *var_s2;
    s32 temp_s3;
    
    void *temp_v0;
    void *temp_v0_2;
    void *var_s1;
    int temp;

    var_s2 = arg0;
    temp = arg1 & 0xFFFF;
    temp_s3 = temp;
    var_s1 = (void *)((s8 *) var_s2); var_s1 = (void *)((char *)var_s1 + (s32)(8));
    do {
loop_1:
        if (D_8011F7D8 & 4) {
            if (temp_s3 == 2) {
              M2C_UNK var_a1_1;
                var_a1_1 = 0x1F000028;
              temp_v0 = func_8001FDBC(0x1FF, var_a1_1, 0, 0, 0.0f, 0);
            } else {
              M2C_UNK var_a1_2;
                var_a1_2 = 0x1F000003;
              temp_v0 = func_8001FDBC(0x1FF, var_a1_2, 0, 0, 0.0f, 0);
            }
            
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) *var_s2;
                M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) (M2C_FIELD(var_s1, f32 *, -4) + 128.0f);
                M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(var_s1, f32 *, 0);
                M2C_FIELD(temp_v0, f32 *, 0xF8) = 2.56f;
                temp_v0_2 = func_80026690(0xC);
                M2C_FIELD(temp_v0, M2C_UNK **, 0x94) = temp_v0_2;
                M2C_FIELD(temp_v0_2, s32 *, 0) = 0;
                temp_load = M2C_FIELD(temp_v0, f32 *, 0xA8);
                M2C_FIELD(temp_v0_2, s16 *, 8) = arg1;
                M2C_FIELD(temp_v0_2, f32 *, 4) = (f32) temp_load;
                if (temp_s3 == 2) {
                    M2C_FIELD(temp_v0, s32 *, 0x120) = 0x1F000036;
                    M2C_FIELD(temp_v0, f32 *, 0xE4) = 3.0f;
                    M2C_FIELD(temp_v0, f32 *, 0xE0) = 3.0f;
                    M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_800047D0;
                    M2C_FIELD(temp_v0, M2C_UNK **, 0xA0) = &D_8005A464;
                } else {
                    M2C_FIELD(temp_v0, f32 *, 0xE0) = 3.0f;
                    M2C_FIELD(temp_v0, f32 *, 0xE4) = 5.0f;
                    temp_s3 = (&D_8005A310)[func_8002050C(7)];
                    M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_800046C0;
                    M2C_FIELD(temp_v0, s32 *, 0x10C) = (s32) (temp_s3 | 0x80000000);
                }
            }
        }
        var_s2 += 3;
        var_s1 += 0xC;
        if (*var_s2 != 0.0f) {
            goto loop_1;
        }
        if (M2C_FIELD(var_s1, f32 *, -4) != 0.0f) {
            goto loop_1;
        }
    } while (M2C_FIELD(var_s1, f32 *, 0) != 0.0f);
}
