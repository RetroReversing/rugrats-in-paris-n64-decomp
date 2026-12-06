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

void setActorAnimation(void *, s16, s32); /* matched callee */
void computeSteerHeading(void *, f32, f32, f32 *, f32 *, u8); /* matched callee */
s32 playSfxFromBank(s32, s32); /* matched callee */
float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
extern s32 gSpriteSequenceFlags;
extern s16 D_80125AE6;
extern s16 D_80125AEA;
extern s16 gLinkedOnGround;
extern u16 D_80125AF0;

void func_8012F66C(void *arg0, void *arg1) {
    f32 sp18;
    f32 sp1C;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv1;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_a1;
    s16 var_a1_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_v0;

    var_fs0 = 0.0f;
    if (!(gSpriteSequenceFlags & 0x100)) {
        temp_a0 = M2C_FIELD(arg0, s16 *, 2);
        if (((temp_a0 != 0x900) & (temp_a0 != 0xB00)) && ((temp_a0 != 0xC00) & (temp_a0 != 0x600)) && ((temp_a0 != 0xE00) & (temp_a0 != 0xF00)) && ((temp_a0 != 0x1000) & (temp_a0 != 0x1100)) && (D_80125AEA == 0) && (temp_a0 != 0xA00)) {
            if ((M2C_FIELD(arg1, s32 *, 0) & 0x10000) && ((M2C_FIELD(arg1, f32 *, 0x14) != 0.0f) || (M2C_FIELD(arg1, f32 *, 0x18) != 0.0f))) {
                computeSteerHeading(arg0, M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18), &sp18, &sp1C, 0U);
                var_fs0 = sp18 * 640.0f;
                M2C_FIELD(arg0, f32 *, 0x78) = sp1C;
            } else {
                temp_v1 = M2C_FIELD(arg1, s32 *, 4);
                var_fv0 = 0.0f;
                var_fv1 = 0.0f;
                if (temp_v1 & 0x20) {
                    var_fv0 = -1.0f;
                    var_v0 = temp_v1 & 0x80;
                } else {
                    if (temp_v1 & 0x10) {
                        var_fv0 = 1.0f;
                    }
                    var_v0 = M2C_FIELD(arg1, s32 *, 4) & 0x80;
                }
                if (var_v0 == 0) {
                    if (M2C_FIELD(arg1, s32 *, 4) & 0x40) {
                        var_fv1 = -1.0f;
                    }
                } else {
                    var_fv1 = 1.0f;
                }
                var_v0_2 = 1;
                if (var_fv1 == 0.0f) {
                    var_v0_2 = 0;
                }
                var_v1 = 1;
                if (var_fv0 == 0.0f) {
                    var_v1 = 0;
                }
                if ((var_v0_2 | var_v1) != 0) {
                    var_fs0 = 640.0f;
                    computeSteerHeading(arg0, var_fv1, var_fv0, &sp18, &sp1C, 0U);
                    M2C_FIELD(arg0, f32 *, 0x78) = sp1C;
                }
            }
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (var_fs0 * cosRad(M2C_FIELD(arg0, f32 *, 0x78)));
            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (var_fs0 * sinRad(M2C_FIELD(arg0, f32 *, 0x78)));
        }
        if (M2C_FIELD(arg1, s32 *, 0) & 0x10000) {
            temp_ft0 = M2C_FIELD(arg1, f32 *, 0x14);
            if (!(temp_ft0 > 0.4f)) {
                temp_fv0 = M2C_FIELD(arg1, f32 *, 0x18);
                if (!(temp_fv0 > 0.4f) && !(temp_ft0 < -0.4f) && !(temp_fv0 < -0.4f)) {
                    goto block_34;
                }
                goto block_36;
            }
            goto block_35;
        }
block_34:
        if (M2C_FIELD(arg1, s32 *, 4) & 0xF0) {
block_35:
block_36:
            D_80125AE6 = 1;
        } else {
            D_80125AE6 = 0;
        }
        if (var_fs0 != 0.0f) {
            if (var_fs0 < 0.0f) {
                if (-var_fs0 < 320.0f) {
                    goto block_43;
                }
                goto block_45;
            }
            if (var_fs0 < 320.0f) {
block_43:
                temp_v1_2 = M2C_FIELD(arg0, s16 *, 2);
                if (((temp_v1_2 == 0x200) | (temp_v1_2 == 0)) != 0) {
                    setActorAnimation(arg0, 0x300, 0);
                    goto block_52_end;
                }
                goto block_53;
            }
block_45:
            temp_v1_3 = M2C_FIELD(arg0, s16 *, 2);
            if (temp_v1_3 == 0x300) {
                setActorAnimation(arg0, 0x200, 0);
                goto block_52_end;
            }
            if (temp_v1_3 == 0) {
                setActorAnimation(arg0, 0x100, 0);
                goto block_52_end;
            }
            goto block_60;
        }
        temp_a0_2 = M2C_FIELD(arg0, s16 *, 2);
        if ((((temp_a0_2 == 0x100) | (temp_a0_2 == 0x200)) != 0) || (temp_a0_2 == 0x300)) {
            var_a1 = 0;
block_52:
            setActorAnimation(arg0, var_a1, 0);
        }
block_52_end:;
block_53:
        if (M2C_FIELD(arg0, s16 *, 2) == 0) {
            if ((M2C_FIELD(arg1, s32 *, 0xC) & 0x800) && (gLinkedOnGround != 0)) {
                playSfxFromBank(1, 0x2B);
                setActorAnimation(arg0, 0x600, 0);
            }
            if (M2C_FIELD(arg1, s32 *, 0xC) & 0x400) {
                if (gLinkedOnGround != 0) {
                    playSfxFromBank(1, 0x2B);
                    setActorAnimation(arg0, 0xB00, 0);
                    goto block_68_end;
                }
                goto block_70;
            }
            goto block_69;
            goto block_72;
        }
block_60:
        temp_a0_3 = M2C_FIELD(arg0, s16 *, 2);
        if ((((temp_a0_3 == 0x200) | (temp_a0_3 == 0x100)) != 0) || (temp_a0_3 == 0x300)) {
            if ((M2C_FIELD(arg1, s32 *, 0xC) & 0x800) && (gLinkedOnGround != 0)) {
                playSfxFromBank(1, 0x2B);
                setActorAnimation(arg0, 0x500, 0);
            }
            if (M2C_FIELD(arg1, s32 *, 0xC) & 0x400) {
                if (gLinkedOnGround != 0) {
                    playSfxFromBank(1, 0x2B);
                    var_a1_2 = 0x900;
block_68:
                    setActorAnimation(arg0, var_a1_2, 0);
block_68_end:;
                    goto block_69;
                }
                goto block_70;
            }
block_69:
            if (gLinkedOnGround == 0) {
block_70:
                temp_v0 = D_80125AF0 + 1;
                D_80125AF0 = temp_v0;
                if ((s16) temp_v0 >= 6) {
                    playSfxFromBank(1, 0x2B);
                    setActorAnimation(arg0, 0xA00, 0);
                }
            }
block_72:
            if (D_80125AEA != 0) {
                playSfxFromBank(1, 0x2F);
                setActorAnimation(arg0, 0xE00, 0);
            }
        }
    }
}
