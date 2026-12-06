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

void aimActorAtTarget(void *, void *); /* matched callee */
u32 packNibblePair(s32, s32); /* matched callee */
void getAssetSubItem(s32, s32); /* matched callee */
s32 initTrackSet(s32, void *, s32); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
M2C_UNK spawnPositionedEffect(s32, s32 *, s32);                /* extern */
M2C_UNK playDistanceSfx(s32, M2C_UNK, void *, M2C_UNK); /* extern */
extern void *gCurrentTask;
extern M2C_UNK D_80127980;
extern M2C_UNK D_80127990;

void func_8012406C(void *arg0, void *arg1) {
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    f32 unset_f0;
    s32 unset_v0;
    s32 sp18;
    f32 sp1C;
    s32 sp20;
    u8 sp2F;
    u8 sp37;
    M2C_UNK *var_s1;
    M2C_UNK *var_s4_2;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv1;
    f32 var_fv1_10;
    f32 var_fv1_11;
    f32 var_fv1_12;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    f32 var_fv1_5;
    f32 var_fv1_6;
    f32 var_fv1_7;
    f32 var_fv1_8;
    f32 var_fv1_9;
    s16 *temp_s0_2;
    s16 *temp_s0_3;
    s32 *temp_s0_4;
    s32 var_a0;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_fp;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x64), M2C_UNK **, 0x24);
    var_a0 = 0;
    var_s4 = 0;
    var_s7 = 0;
    var_fp = 0;
    sp2F = 0;
    sp37 = 0;
    if ((M2C_FIELD(temp_s0, s32 *, 0) == 0) && (M2C_FIELD(temp_s0, s32 *, 0x10) == 1) && (M2C_FIELD(temp_s0, s32 *, 0x28) == arg1)) {
        M2C_FIELD(temp_s0, s32 *, 0x10) = -1;
        M2C_FIELD(temp_s0, s32 *, 0x14) = -1;
    }
    temp_s1 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x64), M2C_UNK **, 0x24);
    if ((M2C_FIELD(temp_s1, s32 *, 0) == 0) && ((u32) M2C_FIELD(temp_s1, u32 *, 0x10) < 2U) && (M2C_FIELD(temp_s1, s32 *, 0x28) == arg0)) {
        M2C_FIELD(temp_s1, u32 *, 0x10) = -1U;
        M2C_FIELD(temp_s1, s32 *, 0x14) = -1;
    }
    var_fv1 = M2C_FIELD(arg0, f32 *, 0x78);
    if (var_fv1 >= 6.283185f) {
        do {
            var_fv1 -= (__repair_pin_0 = 6.283185f);
        } while (var_fv1 >= (__repair_pin_0 = 6.283185f));
    }
    if (var_fv1 < 0.0f) {
        do {
            var_fv1 += (__repair_pin_0 = 6.283185f);
        } while (var_fv1 < (__repair_pin_1 = 0.0f));
    }
    var_fv0 = M2C_FIELD(arg0, f32 *, 0x184);
    if (var_fv0 >= 6.283185f) {
        do {
            var_fv0 -= (__repair_pin_0 = 6.283185f);
        } while (var_fv0 >= (__repair_pin_0 = 6.283185f));
    }
    if (var_fv0 < 0.0f) {
        do {
            var_fv0 += (__repair_pin_0 = 6.283185f);
        } while (var_fv0 < (__repair_pin_1 = 0.0f));
    }
    var_fv1_2 = var_fv0 - var_fv1;
    if (var_fv1_2 >= 6.283185f) {
        do {
            var_fv1_2 -= (__repair_pin_0 = 6.283185f);
        } while (var_fv1_2 >= (__repair_pin_0 = 6.283185f));
    }
    if (var_fv1_2 < 0.0f) {
        do {
            var_fv1_2 += (__repair_pin_0 = 6.283185f);
        } while (var_fv1_2 < (__repair_pin_1 = 0.0f));
    }
    var_v0 = 1;
    if (!(var_fv1_2 <= 0.7853981f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(var_fv1_2 >= 5.497787f)) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) != 0) {
        var_a0 = 1;
    }
    var_fv1_3 = M2C_FIELD(arg1, f32 *, 0x78);
    if (var_fv1_3 >= 6.283185f) {
        do {
            var_fv1_3 -= (__repair_pin_0 = 6.283185f);
        } while (var_fv1_3 >= (__repair_pin_0 = 6.283185f));
    }
    if (var_fv1_3 < 0.0f) {
        do {
            var_fv1_3 += (__repair_pin_0 = 6.283185f);
        } while (var_fv1_3 < (__repair_pin_1 = 0.0f));
    }
    var_fv0_2 = M2C_FIELD(arg1, f32 *, 0x184);
    if (var_fv0_2 >= 6.283185f) {
        do {
            var_fv0_2 -= (__repair_pin_0 = 6.283185f);
        } while (var_fv0_2 >= (__repair_pin_0 = 6.283185f));
    }
    if (var_fv0_2 < 0.0f) {
        do {
            var_fv0_2 += (__repair_pin_0 = 6.283185f);
        } while (var_fv0_2 < (__repair_pin_1 = 0.0f));
    }
    var_fv1_4 = var_fv0_2 - var_fv1_3;
    if (var_fv1_4 >= 6.283185f) {
        do {
            var_fv1_4 -= (__repair_pin_0 = 6.283185f);
        } while (var_fv1_4 >= (__repair_pin_0 = 6.283185f));
    }
    if (var_fv1_4 < 0.0f) {
        do {
            var_fv1_4 += (__repair_pin_0 = 6.283185f);
        } while (var_fv1_4 < (__repair_pin_1 = 0.0f));
    }
    var_v0_2 = 1;
    if (!(var_fv1_4 <= 0.7853981f)) {
        var_v0_2 = 0;
    }
    var_v1_2 = 1;
    if (!(var_fv1_4 >= 5.497787f)) {
        var_v1_2 = 0;
    }
    if ((var_v0_2 | var_v1_2) != 0) {
        var_s4 = 1;
    }
    if (var_a0 & 0xFF) {
        aimActorAtTarget(arg0, arg1 + 0x68);
        var_fv1_5 = unset_f0;
        if (var_fv1_5 >= 6.283185f) {
            do {
                var_fv1_5 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv1_5 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv1_5 < 0.0f) {
            do {
                var_fv1_5 += (__repair_pin_0 = 6.283185f);
            } while (var_fv1_5 < (__repair_pin_1 = 0.0f));
        }
        var_v0_3 = 1;
        if (!(var_fv1_5 <= 0.7853981f)) {
            var_v0_3 = 0;
        }
        var_v1_3 = 1;
        if (!(var_fv1_5 >= 5.497787f)) {
            var_v1_3 = 0;
        }
        if ((var_v0_3 | var_v1_3) != 0) {
            var_s7 = 1;
            if (M2C_FIELD(arg0, f32 *, 0x180) >= 640.0f) {
                sp37 = 1;
            }
        }
    }
    if (var_s4 & 0xFF) {
        aimActorAtTarget(arg1, arg0 + 0x68);
        var_fv1_6 = unset_f0;
        if (var_fv1_6 >= 6.283185f) {
            do {
                var_fv1_6 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv1_6 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv1_6 < 0.0f) {
            do {
                var_fv1_6 += (__repair_pin_0 = 6.283185f);
            } while (var_fv1_6 < (__repair_pin_1 = 0.0f));
        }
        var_v0_4 = 1;
        if (!(var_fv1_6 <= 0.7853981f)) {
            var_v0_4 = 0;
        }
        var_v1_4 = 1;
        if (!(var_fv1_6 >= 5.497787f)) {
            var_v1_4 = 0;
        }
        if ((var_v0_4 | var_v1_4) != 0) {
            var_fp = 1;
            if (M2C_FIELD(arg1, f32 *, 0x180) >= 640.0f) {
                sp2F = 1;
            }
        }
    }
    var_a1 = 6;
    if (var_s7 & 0xFF) {

    } else {
        var_a1 = 3;
    }
    playDistanceSfx(M2C_FIELD(temp_s0, s32 *, 8), var_a1, arg0 + 0x68, 0x44C00000);
    var_a1_2 = 6;
    if (var_fp & 0xFF) {

    } else {
        var_a1_2 = 3;
    }
    playDistanceSfx(M2C_FIELD(temp_s1, s32 *, 8), var_a1_2, arg1 + 0x68, 0x44C00000);
    var_s6 = 3;
    if (!(var_s7 & 0xFF)) {
        var_fv1_7 = M2C_FIELD(arg0, f32 *, 0x78);
        if (var_fv1_7 >= 6.283185f) {
            do {
                var_fv1_7 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv1_7 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv1_7 < 0.0f) {
            do {
                var_fv1_7 += (__repair_pin_0 = 6.283185f);
            } while (var_fv1_7 < (__repair_pin_1 = 0.0f));
        }
        var_fv0_3 = M2C_FIELD(arg1, f32 *, 0x184);
        if (var_fv0_3 >= 6.283185f) {
            do {
                var_fv0_3 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv0_3 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv0_3 < 0.0f) {
            do {
                var_fv0_3 += (__repair_pin_0 = 6.283185f);
            } while (var_fv0_3 < (__repair_pin_1 = 0.0f));
        }
        var_fv1_8 = var_fv0_3 - var_fv1_7;
        if (var_fv1_8 >= 6.283185f) {
            do {
                var_fv1_8 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv1_8 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv1_8 < 0.0f) {
            do {
                var_fv1_8 += (__repair_pin_0 = 6.283185f);
            } while (var_fv1_8 < (__repair_pin_1 = 0.0f));
        }
        var_fv1_9 = var_fv1_8 - 0.7853981f;
        if (var_fv1_9 >= 6.283185f) {
            do {
                var_fv1_9 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv1_9 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv1_9 < 0.0f) {
            do {
                var_fv1_9 += (__repair_pin_0 = 6.283185f);
            } while (var_fv1_9 < (__repair_pin_1 = 0.0f));
        }
        var_s6 = (s32) (var_fv1_9 / 1.5707963f);
    }
    var_s5 = 3;
    if (!(var_fp & 0xFF)) {
        var_fv1_10 = M2C_FIELD(arg1, f32 *, 0x78);
        if (var_fv1_10 >= 6.283185f) {
            do {
                var_fv1_10 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv1_10 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv1_10 < 0.0f) {
            do {
                var_fv1_10 += (__repair_pin_0 = 6.283185f);
            } while (var_fv1_10 < (__repair_pin_1 = 0.0f));
        }
        var_fv0_4 = M2C_FIELD(arg0, f32 *, 0x184);
        if (var_fv0_4 >= 6.283185f) {
            do {
                var_fv0_4 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv0_4 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv0_4 < 0.0f) {
            do {
                var_fv0_4 += (__repair_pin_0 = 6.283185f);
            } while (var_fv0_4 < (__repair_pin_1 = 0.0f));
        }
        var_fv1_11 = var_fv0_4 - var_fv1_10;
        if (var_fv1_11 >= 6.283185f) {
            do {
                var_fv1_11 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv1_11 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv1_11 < 0.0f) {
            do {
                var_fv1_11 += (__repair_pin_0 = 6.283185f);
            } while (var_fv1_11 < (__repair_pin_1 = 0.0f));
        }
        var_fv1_12 = var_fv1_11 - 0.7853981f;
        if (var_fv1_12 >= 6.283185f) {
            do {
                var_fv1_12 -= (__repair_pin_0 = 6.283185f);
            } while (var_fv1_12 >= (__repair_pin_0 = 6.283185f));
        }
        if (var_fv1_12 < 0.0f) {
            do {
                var_fv1_12 += (__repair_pin_0 = 6.283185f);
            } while (var_fv1_12 < (__repair_pin_1 = 0.0f));
        }
        var_s5 = (s32) (var_fv1_12 / 1.5707963f);
    }
    var_s1 = &D_80127980;
    if (sp2F != 0) {
        var_s1 = &D_80127990;
    }
    var_s4_2 = &D_80127980;
    if (sp37 != 0) {
        var_s4_2 = &D_80127990;
    }
    temp_s0_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 **, 0x10);
    *temp_s0_2 = 0;
    getAssetSubItem(packNibblePair(M2C_FIELD(arg0, s32 *, 0x24), 7), *(s32 *)((var_s6 * 4) + var_s1));
    initTrackSet(unset_v0, temp_s0_2, 0);
    temp_s0_3 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 4), s16 **, 0x10);
    *temp_s0_3 = 0;
    getAssetSubItem(packNibblePair(M2C_FIELD(arg1, s32 *, 0x24), 7), *(s32 *)((var_s5 * 4) + var_s4_2));
    initTrackSet(unset_v0, temp_s0_3, 0);
    temp_s0_4 = M2C_FIELD(gCurrentTask, s32 **, 0x24);
    if (*temp_s0_4 != 0) {
        var_v0_5 = var_fp & 0xFF;
        if (!(var_s7 & 0xFF)) {
            var_a1_3 = M2C_FIELD(arg0, s32 *, 0x1E8);
            var_v0_5 = var_fp & 0xFF;
            if (var_a1_3 >= 2) {
                if (var_a1_3 >= 8) {
                    var_a1_3 = 7;
                }
                var_a2 = randomRange(1, var_a1_3);
                if (*temp_s0_4 == 1) {
                    var_a2 = 1;
                }
                M2C_FIELD(arg0, s32 *, 0x1E8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1E8) - var_a2);
                sp18 = M2C_FIELD(arg0, s32 *, 0x68);
                sp1C = M2C_FIELD(arg0, f32 *, 0x6C);
                sp20 = M2C_FIELD(arg0, s32 *, 0x70);
                sp1C += 192.0f;
                spawnPositionedEffect(var_a2, &sp18, var_a2);
                var_v0_5 = var_fp & 0xFF;
            }
        }
        if (var_v0_5 == 0) {
            var_a1_4 = M2C_FIELD(arg1, s32 *, 0x1E8);
            if (var_a1_4 >= 2) {
                if (var_a1_4 >= 8) {
                    var_a1_4 = 7;
                }
                var_a2_2 = randomRange(1, var_a1_4);
                if (*temp_s0_4 == 1) {
                    var_a2_2 = 1;
                }
                M2C_FIELD(arg1, s32 *, 0x1E8) = (s32) (M2C_FIELD(arg1, s32 *, 0x1E8) - var_a2_2);
                sp18 = M2C_FIELD(arg1, s32 *, 0x68);
                sp1C = M2C_FIELD(arg1, f32 *, 0x6C);
                sp20 = M2C_FIELD(arg1, s32 *, 0x70);
                sp1C += 192.0f;
                spawnPositionedEffect(var_a2_2, &sp18, var_a2_2);
            }
        }
    }
}
