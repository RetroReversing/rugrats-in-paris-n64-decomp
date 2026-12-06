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

f32 aimActorAtTarget(void *, void *); /* matched callee */
void spawnDustBurst(void *, f32, s32); /* matched callee */
f32 approxXZDistance(void *, void *); /* matched callee */
M2C_UNK func_80122838(void *, void *);              /* extern */
M2C_UNK func_80122CF4(void *, void *);              /* extern */
extern M2C_UNK gPlayerActor;
extern s32 gFrameCounter;
extern s32 gMenuStateBlock;

void func_801223C0(void *arg0, void *arg1, void *arg2) {
    f32 unset_f0;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0;
    f32 var_fv1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    void *temp_s0;

    if (M2C_FIELD(arg1, s32 *, 0x14) == 2) {
        spawnDustBurst(arg0 + 0x68, M2C_FIELD(arg0, f32 *, 0x78), 0xA);
        temp_v0 = M2C_FIELD(arg1, s32 *, 0x20) - 1;
        M2C_FIELD(arg1, s32 *, 0x20) = temp_v0;
        if (temp_v0 <= 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1E8) > 0) {
                M2C_FIELD(arg1, s32 *, 0x14) = 0;
                return;
            }
            M2C_FIELD(arg1, s32 *, 0x14) = 3;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x190) = 0;
        temp_v1 = M2C_FIELD(arg1, s32 *, 0);
        if (temp_v1 == 0) {
            func_80122838(arg0, arg1);
        } else if (temp_v1 == 3) {
            M2C_FIELD(arg1, s32 *, 0x14) = 1;
            temp_fv1 = M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0x70);
            if (temp_fv1 < M2C_FIELD(arg0, f32 *, 0x70)) {
                temp_fv1_2 = M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0x68);
                if (temp_fv1_2 >= 0.0f) {
                    var_fv0 = temp_fv1_2 + M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0xA0) + 76.8f;
                } else {
                    var_fv0 = (temp_fv1_2 + M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0xA0)) - 76.8f;
                }
                M2C_FIELD(arg1, f32 *, 0x2C) = var_fv0;
                M2C_FIELD(arg1, f32 *, 0x34) = (f32) (M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0x70) + M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0xA8));
            } else {
                M2C_FIELD(arg1, f32 *, 0x34) = (f32) ((temp_fv1 + M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0xA8)) - 384.0f);
                temp_fv1_3 = M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0x68);
                if (temp_fv1_3 >= 0.0f) {
                    M2C_FIELD(arg1, f32 *, 0x2C) = (f32) ((temp_fv1_3 + M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0xA0)) - 256.0f);
                } else {
                    M2C_FIELD(arg1, f32 *, 0x2C) = (f32) (temp_fv1_3 + M2C_FIELD(M2C_FIELD(&gPlayerActor, M2C_UNK **, 0xC), f32 *, 0xA0) + 256.0f);
                }
            }
        } else if (temp_v1 == 5) {
            func_80122CF4(arg0, arg1);
        }
        if (M2C_FIELD(arg1, s32 *, 0) == 4) {
            M2C_FIELD(arg1, s32 *, 0x14) = -1;
        }
        if (!(gMenuStateBlock & 2) || (temp_v0_2 = M2C_FIELD(arg1, s32 *, 0x14), (((~temp_v0_2 == 0) | (temp_v0_2 == 3)) != 0))) {
            M2C_FIELD(arg2, f32 *, 0x14) = 0.0f;
            M2C_FIELD(arg2, s32 *, 4) = 0;
            return;
        }
        temp_s0 = arg1 + 0x2C;
        unset_f0 = aimActorAtTarget(arg0, temp_s0);
        temp_fs0 = unset_f0;
        temp_ft0 = approxXZDistance(arg0 + 0x68, temp_s0);
        if (temp_fs0 < 0.0f) {
            if (-temp_fs0 < 0.008726646f) {
            goto block_27;
        }
            else {
                goto block_28;
            }}
        if (temp_fs0 < 0.008726646f) {
block_27:
            M2C_FIELD(arg2, f32 *, 0x14) = 0.0f;
            M2C_FIELD(arg1, s32 *, 0x14) = 1;
        } else {
block_28:
            M2C_FIELD(arg1, s32 *, 0x14) = 0;
            M2C_FIELD(arg2, s32 *, 4) = 0;
            if (!(temp_ft0 > 768.0f)) {
                if (temp_ft0 > 512.0f) {
                    var_v0 = gFrameCounter & 1;
                } else {
                    var_v0 = gFrameCounter & 3;
                }
                if (var_v0 == 0) {
                    goto block_33;
                }
            } else {
block_33:
                M2C_FIELD(arg2, s32 *, 4) = 0x400;
            }
        }
        temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x14);
        if (temp_v1_2 == 0) {
            if (temp_fs0 < 0.0f) {
                if (-temp_fs0 >= 0.06981317f) {
                    goto block_39;
                }
                goto block_40;
            }
            if (temp_fs0 >= 0.06981317f) {
block_39:
                var_fv1 = 1.0f;
            } else {
block_40:
                if (temp_fs0 < 0.0f) {
                    if (-temp_fs0 >= 0.034906585f) {
                        goto block_44;
                    }
                    goto block_45;
                }
                if (temp_fs0 >= 0.034906585f) {
block_44:
                    var_fv1 = 0.25f;
                } else {
block_45:
                    var_fv1 = 0.1f;
                }
            }
            if (!(temp_fs0 > 0.0f)) {
                M2C_FIELD(arg2, f32 *, 0x14) = var_fv1;
                return;
            }
            M2C_FIELD(arg2, f32 *, 0x14) = (f32) -var_fv1;
            return;
        }
        if (temp_v1_2 == 1) {
            M2C_FIELD(arg2, s32 *, 4) = 0x400;
        }
    }
}
