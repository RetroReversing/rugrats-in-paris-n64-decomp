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

f32 approxXZDistance(void *, void *); /* matched callee */
void * findTaskByMaskedId(s32, s32, void **); /* matched callee */
void predictActorXZ(void *, f32, void *); /* matched callee */
f32 vec3DistanceBetween(void *, void *); /* matched callee */
s32 func_80122F84(void *);                          /* extern */
extern f32 gTimeStep;
extern M2C_UNK runGroundPuff;

void func_80122CF4(void *arg0, void *arg1) {
    f32 unset_f0;
    M2C_UNK32 sp10;
    s32 sp14;
    M2C_UNK32 sp18;
    f32 temp_fv0;
    f32 var_fs0;
    f32 var_fv0;
    s32 var_s5;
    u32 var_s3;
    void **var_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s7;

    var_s3 = -1U;
    var_s7 = NULL;
    var_s5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1E8) == 0) {
        M2C_FIELD(arg1, u32 *, 0x14) = 3U;
    }
    if (M2C_FIELD(arg1, u32 *, 0x14) != 3) {
        if (M2C_FIELD(arg1, u32 *, 0x10) == -1U) {
            var_fs0 = 0.0f;
        } else if (!(func_80122F84(arg1) & 0xFF)) {
            var_fs0 = 0.0f;
            M2C_FIELD(arg1, u32 *, 0x10) = -1U;
        } else {
            var_fs0 = M2C_FIELD(arg1, f32 *, 0x5C) * 1.5f;
        }
        var_s0 = findTaskByMaskedId(0x40000, -0x10000, NULL);
        if (var_s0 != NULL) {
            do {
                temp_v1 = M2C_FIELD(var_s0, M2C_UNK **, 4);
                if (*M2C_FIELD(temp_v1, s32 **, 4) != &runGroundPuff) {
                    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x24);
                    temp_v1_2 = M2C_FIELD(temp_v0, M2C_UNK **, 8);
                    temp_s1 = M2C_FIELD(temp_v0, M2C_UNK **, 4);
                    if ((temp_v1_2 != NULL) && !(M2C_FIELD(temp_v1_2, u16 *, 0x124) & 0x20)) {
                        var_fv0 = approxXZDistance(arg0 + 0x68, temp_s1 + 0x68);
                        if (var_fv0 < 1.0f) {
                            var_fv0 = 1.0f;
                        }
                        temp_fv0 = 250.0f / var_fv0;
                        if (var_fs0 < temp_fv0) {
                            var_fs0 = temp_fv0;
                            var_s3 = 3;
                            sp10 = M2C_FIELD(temp_s1, M2C_UNK32 *, 0x68);
                            sp14 = M2C_FIELD(temp_s1, s32 *, 0x6C);
                            sp18 = M2C_FIELD(temp_s1, M2C_UNK32 *, 0x70);
                            var_s7 = temp_s1;
                            var_s5 = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 4), s32 *, 8);
                        }
                        var_s0 = findTaskByMaskedId(0x40000, -0x10000, var_s0);
                    }
                } else {
                    var_s0 = findTaskByMaskedId(0x40000, -0x10000, var_s0);
                }
            } while (var_s0 != NULL);
        }
        if (var_s3 != -1U) {
            M2C_FIELD(arg1, f32 *, 0x5C) = var_fs0;
            M2C_FIELD(arg1, u32 *, 0x10) = var_s3;
            M2C_FIELD(arg1, M2C_UNK32 *, 0x2C) = sp10;
            M2C_FIELD(arg1, u32 *, 0x14) = 0U;
            M2C_FIELD(arg1, M2C_UNK **, 0x28) = var_s7;
            M2C_FIELD(arg1, s32 *, 0x18) = var_s5;
            M2C_FIELD(arg1, s32 *, 0x1C) = 0;
            M2C_FIELD(arg1, M2C_UNK32 *, 0x34) = sp18;
            return;
        }
        if ((u32) M2C_FIELD(arg1, u32 *, 0x10) < 2U) {
            predictActorXZ(M2C_FIELD(arg1, M2C_UNK **, 0x28), 1.0f, arg1 + 0x2C);
        }
        if (M2C_FIELD(arg1, u32 *, 0x10) != var_s3) {
            unset_f0 = vec3DistanceBetween(arg0 + 0x68, arg1 + 0x2C);
            if (unset_f0 <= (gTimeStep * 1280.0f)) {
                M2C_FIELD(arg1, u32 *, 0x10) = var_s3;
                goto block_27;
            }
        } else {
block_27:
            M2C_FIELD(arg1, u32 *, 0x14) = var_s3;
        }
    }
}
