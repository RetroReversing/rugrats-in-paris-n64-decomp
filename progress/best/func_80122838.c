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

s32 isFlagBit0Set(void *); /* matched callee */
f32 approxXZDistance(void *, void *); /* matched callee */
void * findTaskByMaskedId(s32, s32, void **); /* matched callee */
s32 getDebrisHandle(s32, s32); /* matched callee */
void predictActorXZ(void *, f32, void *); /* matched callee */
void vec3DistanceBetween(void *, void *); /* matched callee */
s32 func_80123014(void *);                          /* extern */
extern void *gLinkedPair;
extern f32 gTimeStep;
extern M2C_UNK func_80125678;

void func_80122838(const void *arg0, void *arg1) {
    f32 unset_f0;
    M2C_UNK32 sp10;
    s32 sp14;
    M2C_UNK32 sp18;
    void *sp24;
    s32 sp2C;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 var_fs0;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_ft1_2;
    f32 var_ft1_3;
    s32 *temp_s4;
    s32 *var_s2;
    s32 temp_v1_2;
    s32 var_fp;
    s32 var_s1;
    s32 var_s1_2;
    u32 var_s6;
    void **temp_s4_2;
    void **var_s2_2;
    void **var_s3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    u32 temp;

    sp24 = NULL;
    var_s6 = -1U;
    var_fp = 0;
    sp2C = 0;
    temp = M2C_FIELD(arg1, const u32 *, 0x10);
    if (temp == -1U) {
        var_fs0 = 0.0f;
    } else if (!(func_80123014(arg1) & 0xFF)) {
        var_fs0 = 0.0f;
        M2C_FIELD(arg1, u32 *, 0x10) = -1U;
    } else {
        var_fs0 = M2C_FIELD(arg1, const f32 *, 0x5C) * 1.5f;
    }
    var_s3 = findTaskByMaskedId(0x40000, -0x10000, NULL);
    if (var_s3 != NULL) {
        do {
            temp_v1 = M2C_FIELD(var_s3, M2C_UNK **, 4);
            if (*M2C_FIELD(temp_v1, s32 **, 4) != &func_80125678) {
                temp_s4 = M2C_FIELD(temp_v1, s32 **, 0x24);
                
                for (var_s1 = 0; var_s1 < *temp_s4; var_s1 += 1) {

                        temp_s0 = M2C_FIELD(((temp_s4) + var_s1 * 1), M2C_UNK **, 0x14);
                        if (temp_s0 != NULL) {
                            temp_v0 = M2C_FIELD(((temp_s4) + var_s1 * 1), M2C_UNK **, 0x3C);
                            if ((temp_v0 != NULL) && !(M2C_FIELD(temp_v0, const u16 *, 0x124) & 0x20)) {
                                var_ft1 = approxXZDistance(arg0 + 0x68, temp_s0 + 0x68);
                                if (var_ft1 < 1.0f) {
                                    var_ft1 = 1.0f;
                                }
                                temp_ft0 = 250.0f / var_ft1;
                                if (var_fs0 < temp_ft0) {
                                    sp10 = M2C_FIELD(temp_s0, const M2C_UNK32 *, 0x68);
                                    sp14 = M2C_FIELD(temp_s0, const s32 *, 0x6C);
                                    sp18 = M2C_FIELD(temp_s0, const M2C_UNK32 *, 0x70);
                                    var_fs0 = temp_ft0;
                                    var_s6 = 3;
                                    sp24 = temp_s0;
                                    sp2C = var_s1;
                                    var_fp = M2C_FIELD(M2C_FIELD(var_s3, M2C_UNK **, 4), s32 *, 8);
                                }
                            }
                        }
}
            }
            var_s3 = findTaskByMaskedId(0x40000, -0x10000, var_s3);
        } while (var_s3 != NULL);
    }
    temp_v0_2 = findTaskByMaskedId(0x30000, -0x10000, NULL);
    var_s1_2 = 0;
    if (temp_v0_2 != NULL) {
        temp_s4_2 = M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 4), void ***, 0x24);
        var_s2_2 = temp_s4_2;
        if (M2C_FIELD(temp_s4_2, const s32 *, 0x3C) > 0) {
            do {
                temp_s0_2 = *var_s2_2;
                if ((temp_s0_2 != NULL) && !(isFlagBit0Set(getDebrisHandle(M2C_FIELD(M2C_FIELD(temp_s0_2, M2C_UNK **, 4), s32 *, 0xC), 0)) & 0xFF)) {
                    var_ft1_2 = approxXZDistance(arg0 + 0x68, temp_s0_2 + 0x68);
                    if (var_ft1_2 < 1.0f) {
                        var_ft1_2 = 1.0f;
                    }
                    temp_ft0_2 = 300.0f / var_ft1_2;
                    if (var_fs0 < temp_ft0_2) {
                        sp10 = M2C_FIELD(temp_s0_2, const M2C_UNK32 *, 0x68);
                        sp14 = M2C_FIELD(temp_s0_2, const s32 *, 0x6C);
                        sp18 = M2C_FIELD(temp_s0_2, const M2C_UNK32 *, 0x70);
                        var_fs0 = temp_ft0_2;
                        var_s6 = 2;
                        sp24 = temp_s0_2;
                        sp2C = var_s1_2;
                        var_fp = M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 4), s32 *, 8);
                    }
                }
                var_s1_2 += 1;
                var_s2_2 += 1;
            } while (var_s1_2 < M2C_FIELD(temp_s4_2, const s32 *, 0x3C));
            var_s1_2 = 0;
        }
    }
    for (; var_s1_2 < 4; var_s1_2++) {
        temp_s0_3 = *(&gLinkedPair + var_s1_2);
        if ((temp_s0_3 != NULL) && ((sp14 = temp_s0_3 != arg0) != 0)) {
            var_ft1_3 = approxXZDistance(arg0 + 0x68, temp_s0_3 + 0x68);
            if (var_ft1_3 < 1.0f) {
                var_ft1_3 = 1.0f;
            }
            var_ft0 = 25.0f;
            if (var_s1_2 == 0) {
                var_ft0 = 50.0f;
            }
            temp_v1_2 = M2C_FIELD(temp_s0_3, const s32 *, 0x1E8);
            temp_ft0_3 = (var_ft0 + ((f32) (temp_v1_2 - M2C_FIELD(arg0, const s32 *, 0x1E8)) * 20.0f) + ((f32) (temp_v1_2 - 5) * 10.0f)) / var_ft1_3;
            if (var_fs0 < temp_ft0_3) {
                var_fs0 = temp_ft0_3;
                if (var_s1_2 == 0) {
                    var_s6 = 0;
                    var_fp = 0x10000;
                } else {
                    var_s6 = 1;
                    var_fp = var_s1_2 + 0x1FFFF;
                }
                sp24 = temp_s0_3;
                sp2C = 0;
                predictActorXZ(sp24, 1.0f, &sp10);
            }
        }
    }
    if (var_s6 != -1U) {
        M2C_FIELD(arg1, f32 *, 0x5C) = var_fs0;
        M2C_FIELD(arg1, u32 *, 0x10) = var_s6;
        M2C_FIELD(arg1, M2C_UNK32 *, 0x2C) = sp10;
        M2C_FIELD(arg1, u32 *, 0x14) = 0U;
        M2C_FIELD(arg1, M2C_UNK **, 0x28) = sp24;
        M2C_FIELD(arg1, s32 *, 0x18) = var_fp;
        M2C_FIELD(arg1, s32 *, 0x1C) = sp2C;
        M2C_FIELD(arg1, M2C_UNK32 *, 0x34) = sp18;
        return;
    }
    if ((u32) M2C_FIELD(arg1, const u32 *, 0x10) < 2U) {
        predictActorXZ(M2C_FIELD(arg1, M2C_UNK **, 0x28), 1.0f, arg1 + 0x2C);
    }
    if (M2C_FIELD(arg1, const u32 *, 0x10) != var_s6) {
        vec3DistanceBetween(arg0 + 0x68, arg1 + 0x2C);
        if (unset_f0 <= (gTimeStep * 1280.0f)) {
            M2C_FIELD(arg1, u32 *, 0x10) = var_s6;
            goto block_52;
        }
    } else {
block_52:
        M2C_FIELD(arg1, u32 *, 0x14) = var_s6;
    }
}
