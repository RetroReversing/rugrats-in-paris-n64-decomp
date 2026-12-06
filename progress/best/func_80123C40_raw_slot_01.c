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

void aimActorAtTarget();
void setActorAnimation();
void spawnObjSlotAlt(void *, f32, s32); /* matched callee */
void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
s32 playSfxFromBank();
f32 vec3Length();
u16 getMenuItemWidth();
u16 func_801208FC_raw_slot_01();
u16 func_80120A54_raw_slot_01();
extern char gLinkedPair[];
extern s32 gSpriteSequenceFlags;
extern char gWaypoints[];
extern u8 D_80125860[];
extern u16 D_80127DDA;
extern s8 D_80127DF4;

void func_80123C40_raw_slot_01(void *arg0, u16 *arg1, u16 *arg2, u16 *arg3, void *arg4) {
    f32 __repair_pin_0;
    f32 unset_f0;
    s32 unset_a1;
    f32 sp10[3];
    f32 temp_fs3;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fv0;
    s16 temp_v1_3;
    s16 temp_v1_6;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 *temp_v1;
    u16 *temp_v1_4;
    u16 *temp_v1_5;
    s32 temp_a1 ;
    s32 temp_v1_2 ;
    s32 var_a1 ;
    s32 var_a1_2 ;
    void *var_s1;
    float temp;

    temp = 0.0f;
    var_fs2 = temp;
    var_fs1 = temp;
    if (!(M2C_FIELD(arg0, u16 *, 0x1A) & 1)) {
        var_s1 = M2C_FIELD(gLinkedPair, s32 **, 0);
        if (arg0 == var_s1) {
            var_s1 = M2C_FIELD(gLinkedPair, s32 **, 4);
        }
        if (getMenuItemWidth(var_s1) & 0xFFFF) {
            if (!(getMenuItemWidth(arg0) & 0xFFFF)) {
                if (!(M2C_FIELD(arg0, u16 *, 0x1A) & 1)) {
                    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), u16 **, 0x10);
                    *temp_v1 &= 0xFFF7;
                    setActorAnimation(arg0, (s16) M2C_FIELD(arg4, u16 *, 0x4A), 0);
                }
                D_80127DF4 = 1;
{
s32 *held_D_8011F7DC = &gSpriteSequenceFlags;
(*held_D_8011F7DC) |= 0x100;
}
                return;
            }
            temp_a1 = *arg1;
            temp_s0 = func_801208FC_raw_slot_01(var_s1) & 0xFFFF;
            if (temp_a1 != temp_s0) {
                *arg2 = func_80120A54_raw_slot_01(arg0, temp_a1, temp_s0);
            }
            temp_v1_2 = *arg2;
            if ((temp_v1_2 != temp_s0) && (*arg3 == 0)) {
                sp10[0] = *(gWaypoints + (temp_v1_2 * 0xC)) - M2C_FIELD(arg0, f32 *, 0x68);
                sp10[2] = *(f32 *)(D_80125860 + (*arg2) * 0xC) - M2C_FIELD(arg0, f32 *, 0x70);
                aimActorAtTarget(arg0, (*arg2 * 0xC) + gWaypoints);
                var_fs0 = unset_f0;
            } else {
                sp10[1] = 0;
                sp10[0] = M2C_FIELD(var_s1, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x68);
                sp10[2] = M2C_FIELD(var_s1, f32 *, 0x70) - M2C_FIELD(arg0, f32 *, 0x70);
                aimActorAtTarget(arg0, var_s1 + 0x68);
                var_fs0 = unset_f0;
                *arg3 = 1;
            }
            temp_fs3 = vec3Length(sp10, unset_a1);
            if (var_fs0 > 3.1415925f) {
                do {
                    var_fs0 -= (__repair_pin_0 = 6.283185f);
                } while (var_fs0 > 3.1415925f);
            }
            if (var_fs0 <= -3.1415925f) {
                do {
                    var_fs0 += (__repair_pin_0 = 6.283185f);
                } while (var_fs0 <= -3.1415925f);
            }
            if (var_fs0 < -0.034906585f) {
                var_fs2 = -0.52359873f;
            } else if (var_fs0 > 0.034906585f) {
                var_fs2 = 0.52359873f;
            }
            var_v0 = 1;
            if (*arg3 == 1) {
                if (temp_fs3 > 5120.0f) {
                    if (!(var_fs0 > -0.06981317f)) {
                        var_v0 = 0;
                    }
                    var_fv0 = 0.06981317f;
                    goto block_48;
                }
                if (temp_fs3 < 1792.0f) {
                    var_v0_2 = 1;
                    if (!(var_fs0 > -0.2094395f)) {
                        var_v0_2 = 0;
                    }
                    var_v1 = 1;
                    if (!(var_fs0 < 0.2094395f)) {
                        var_v1 = 0;
                    }
                    if (var_v0_2 & var_v1) {
                        playSfxFromBank(7, 0xD);
                        temp_a1_2 = M2C_FIELD(arg4, s32 *, 0x20);
                        if (D_80127DDA != temp_a1_2) {
                          s32 var_v0_3_1;
                            setActorAnimation(arg0, temp_a1_2 & 0xFFFF, 0);
                            var_v0_3_1 = M2C_FIELD(arg4, s32 *, 0x20);
                          D_80127DDA = (u16) var_v0_3_1;
                        } else {
                          s32 var_v0_3_2;
                            setActorAnimation(arg0, (s16) M2C_FIELD(arg4, u16 *, 0x26), 0);
                            var_v0_3_2 = M2C_FIELD(arg4, s32 *, 0x24);
                          D_80127DDA = (u16) var_v0_3_2;
                        }
                        
                        var_fs1 = 0.0f;
                    }
                } else {
                    var_v0_4 = 1;
                    if (!(var_fs0 > -0.06981317f)) {
                        var_v0_4 = 0;
                    }
                    var_v1_2 = 1;
                    if (!(var_fs0 < 0.06981317f)) {
                        var_v1_2 = 0;
                    }
                    if (var_v0_4 & var_v1_2) {
                        playSfxFromBank(7, 0xD);
                        var_fs1 = 0.0f;
                        setActorAnimation(arg0, (s16) M2C_FIELD(arg4, u16 *, 0x16), 0);
                    }
                }
            } else {
                var_v0 = 1;
                if (!(var_fs0 > -0.2094395f)) {
                    var_v0 = 0;
                }
                var_fv0 = 0.2094395f;
block_48:
                var_v1_3 = 1;
                if (!(var_fs0 < var_fv0)) {
                    var_v1_3 = 0;
                }
                if (var_v0 & var_v1_3) {
                    var_fs1 = 768.0f;
                }
            }
            if (var_fs1 != 0.0f) {
                if (!(M2C_FIELD(arg0, u16 *, 0x1A) & 1)) {
                    M2C_FIELD(arg0, f32 *, 0x178) = 2304.0f;
                    M2C_FIELD(arg0, f32 *, 0x17C) = 1.5707963f;
                    addOwnerSlotEntry(arg0, var_fs1, 0.0f, 0x10001);
                    temp_v1_3 = M2C_FIELD(arg0, s16 *, 2);
                    if ((temp_v1_3 != M2C_FIELD(arg4, s32 *, 4)) && (temp_v1_3 != M2C_FIELD(arg4, s32 *, 0xC))) {
                        if (var_fs1 < 0.0f) {
                            temp_v1_4 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), u16 **, 0x10);
                            *temp_v1_4 |= 8;
                            var_a1 = M2C_FIELD(arg4, u16 *, 6);
                        } else {
                            temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), u16 **, 0x10);
                            *temp_v1_5 &= 0xFFF7;
                            var_a1 = M2C_FIELD(arg4, u16 *, 0xE);
                        }
                        goto block_62;
                    }
                }
            } else {
                temp_v1_6 = M2C_FIELD(arg0, s16 *, 2);
                if ((temp_v1_6 == M2C_FIELD(arg4, s32 *, 4)) || (temp_v1_6 == M2C_FIELD(arg4, s32 *, 0xC))) {
                    var_a1 = M2C_FIELD(arg4, u16 *, 0x12);
block_62:
                    setActorAnimation(arg0, (s16) var_a1, 0);
                }
            }
            if ((var_fs2 != 0.0f) && !(M2C_FIELD(arg0, u16 *, 0x1A) & 1)) {
                spawnObjSlotAlt(arg0, var_fs2, 1);
                if (var_fs1 == 0.0f) {
                    if ((var_fs2 > 0.0f) && (M2C_FIELD(arg0, s16 *, 2) != M2C_FIELD(arg4, s32 *, 0x38))) {
                        M2C_FIELD(arg0, f32 *, 0x17C) = 1.919862f;
                        var_a1_2 = M2C_FIELD(arg4, u16 *, 0x3A);
                        goto block_73;
                    }
                    if ((var_fs2 < 0.0f) && (M2C_FIELD(arg0, s16 *, 2) != M2C_FIELD(arg4, s32 *, 0x3C))) {
                        M2C_FIELD(arg0, f32 *, 0x17C) = 1.919862f;
                        var_a1 = M2C_FIELD(arg4, u16 *, 0x3E);
block_73:
                        setActorAnimation(arg0, (s16) var_a1, 0);
                    }
                }
            }
            if ((*arg3 == 1) && ((temp_fs3 > 7680.0f) || (M2C_FIELD(arg0, s32 *, 0x1F4) >= 2))) {
                *arg1 = func_801208FC_raw_slot_01(arg0);
                *arg3 = 0;
                M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
            }
        }
    }
}
