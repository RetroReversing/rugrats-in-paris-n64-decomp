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

void offsetPointFromOrigin(void *, void *, void *); /* matched callee */
void offsetPointToWorld(void *, void *, void *); /* matched callee */
void transformBoxToLocal(void *, void *, void *); /* matched callee */
float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
s32 aabbOverlaps(f32 *, s32);                      /* extern */
s32 func_80017C20(M2C_UNK **);                      /* extern */
f32 vec3DistanceBetween(void *, f32 *);                   /* extern */
extern s32 gTransitionSpeed;
extern u32 gSectorCount;
extern s32 gSectors;

void func_8000141C(void *arg0, void *arg1) {
    M2C_UNK *sp10;
    s32 sp14[2];
    s32 sp28[3];
    
    f32 sp70[3];
    f32 sp80[3];
    f32 sp90[3];
    f32 spA0[3];
    f32 spAC[3];
    M2C_UNK spB8;
    M2C_UNK spC4;
    f32 spD0[6];
    f32 spE8;
    s32 sp104;
    u8 sp10F;
    f32 *sp114;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs3;
    s32 temp_s1;
    u32 var_s2;
    u32 var_s7;
    void *temp_s0;
    void *temp_s3;
    void *var_s4;
    f32 temp;

    var_fs3 = 255744.0f;
    sp10F = 0;
    if (gTransitionSpeed != 3) {
        if (gTransitionSpeed >= 4) {
            if (gTransitionSpeed != 4) {
                goto block_6;
            }
            M2C_FIELD(arg0, f32 *, 0x5C) = 5.0f;
        } else {
block_6:
            M2C_FIELD(arg0, f32 *, 0x5C) = 10.0f;
        }
        temp = M2C_FIELD(arg1, f32 *, 0x78) + M2C_FIELD(arg0, f32 *, 0x44);
    } else {
        M2C_FIELD(arg0, f32 *, 0x5C) = 7.5f;
        temp = M2C_FIELD(arg1, f32 *, 0x78) + M2C_FIELD(arg0, f32 *, 0x44);
    }
    temp_fs0 = temp;
    temp_fs0_2 = sinRad(temp_fs0);
    temp_fv0 = cosRad(temp_fs0);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x48);
    temp_fs1 = M2C_FIELD(arg0, f32 *, 0x50);
    temp_fs2 = M2C_FIELD(arg0, f32 *, 0x54);
    sp80[2] = (temp_ft0 * temp_fs0_2) + M2C_FIELD(arg1, f32 *, 0x70);
    temp_fv1 = M2C_FIELD(arg1, f32 *, 0x6C) + M2C_FIELD(arg0, f32 *, 0x4C);
    sp80[1] = temp_fv1;
    sp80[0] = (temp_ft0 * temp_fv0) + M2C_FIELD(arg1, f32 *, 0x68);
    sp70[0] = (temp_fs1 * cosRad(M2C_FIELD(arg1, f32 *, 0x78))) + M2C_FIELD(arg1, f32 *, 0x68);
    temp_fv0_2 = M2C_FIELD(arg1, f32 *, 0x6C) + temp_fs2;
    sp70[1] = temp_fv0_2;
    temp_fs1_2 = temp_fs1 * sinRad(M2C_FIELD(arg1, f32 *, 0x78));
    spA0[0] = sp80[0];
    spA0[1] = sp80[1];
    temp_fs1_3 = temp_fs1_2 + M2C_FIELD(arg1, f32 *, 0x70);
    spA0[2] = sp80[2];
    spAC[0] = sp70[0];
    spAC[1] = temp_fv0_2;
    sp70[2] = temp_fs1_3;
    spAC[2] = temp_fs1_3;
    if (sp80[0] < sp70[0]) {
        spD0[3] = sp70[0];
        spD0[0] = sp80[0];
    } else {
        spD0[3] = sp80[0];
        spD0[0] = sp70[0];
    }
    spD0[4] = spA0[1];
    spD0[1] = spAC[1];
    if (spA0[2] < spAC[2]) {
        spD0[5] = spAC[2];
        spD0[2] = spA0[2];
    } else {
        spD0[5] = spA0[2];
        spD0[2] = spAC[2];
    }
    var_s7 = 0;
    sp10 = &spB8;
    sp14[0] = 2;
    sp28[2] = 0x200;
    sp104 = gSectors;
    if (gSectorCount != 0) {
        sp114 = &spE8;
        var_s4 = sp104 + 0x2C;
        do {
            if (aabbOverlaps(spD0, sp104 + 0x14) & 0xFF) {
                var_s2 = 0;
                if (M2C_FIELD(var_s4, u16 *, 0) != 0) {
                    do {
                        temp_s3 = *(s32 *)((var_s2 * 4) + M2C_FIELD(var_s4, s32 *, 4));
                        temp_s0 = temp_s3 + 0x14;
                        transformBoxToLocal(spD0, temp_s0, sp114);
                        temp_s1 = M2C_FIELD(temp_s3, s32 *, 4);
                        if (aabbOverlaps(sp114, temp_s1 + 0x14) & 0xFF) {
                            offsetPointFromOrigin(spA0, temp_s0, &spB8);
                            offsetPointFromOrigin(spAC, temp_s0, &spC4);
                            sp14[1] = temp_s1;
                            sp28[0] = 0;
                            sp28[1] = 0;
loop_19:
                            if (func_80017C20(&sp10) & 0xFF) {
      f32 sp3C[3];
                                offsetPointToWorld(sp3C, temp_s3 + 0x14, sp3C);
                                temp_fv0_3 = vec3DistanceBetween(arg1 + 0x68, sp3C);
                                sp10F = 1;
                                if (temp_fv0_3 < var_fs3) {
                                    sp90[0] = sp3C[0];
                                    sp90[1] = sp3C[1];
                                    sp90[2] = sp3C[2];
                                    var_fs3 = temp_fv0_3;
                                }
                                goto loop_19;
                            }
                        }
                        var_s2 += 1;
                    } while (var_s2 < (u16) M2C_FIELD(var_s4, u16 *, 0));
                }
            }
            var_s7 += 1;
            sp104 += 0x40;
            var_s4 += 0x40;
        } while (var_s7 < (u32) gSectorCount);
    }
    if (sp10F != 0) {
        M2C_FIELD(arg0, f32 *, 0x5C) = 5.0f;
        sp80[0] = sp90[0];
        sp80[2] = sp90[2];
        if (var_fs3 < 371.2f) {
            temp_fv1_2 = M2C_FIELD(arg1, f32 *, 0x6C) + 294.4f;
            if (sp80[1] < temp_fv1_2) {
                sp80[1] = temp_fv1_2;
                sp70[1] = M2C_FIELD(arg1, f32 *, 0x6C) + 294.4f;
            }
        }
    }
    M2C_FIELD(arg0, f32 *, 0x14) = sp70[0];
    M2C_FIELD(arg0, f32 *, 0x18) = sp70[1];
    M2C_FIELD(arg0, f32 *, 0x1C) = sp70[2];
    M2C_FIELD(arg0, f32 *, 8) = sp80[0];
    M2C_FIELD(arg0, f32 *, 0xC) = sp80[1];
    M2C_FIELD(arg0, f32 *, 0x10) = sp80[2];
}
