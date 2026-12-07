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

float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
f64 atan2(f64, f64);                        /* extern */
extern void *gLinkedActors;
extern void *D_80123BE8;

/* Eases two rig endpoints toward positions set by the angle from the linked partner to the target actor, closing a quarter of the gap each frame; with no target, it just snaps them to the saved positions. */ void smoothLinkedEndpoints(void *endA, void *endB, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, void *rig) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;

    if (D_80123BE8 == NULL) {
        M2C_FIELD(endA, f32 *, 0xA4) = (f32) *arg2;
        M2C_FIELD(endA, f32 *, 0xAC) = (f32) *arg3;
        M2C_FIELD(endB, f32 *, 0xA4) = (f32) *arg4;
        M2C_FIELD(endB, f32 *, 0xAC) = (f32) *arg5;
        return;
    }
    temp_fs2 = (f32) atan2((f64) (M2C_FIELD(D_80123BE8, f32 *, 0x68) - M2C_FIELD(gLinkedActors, f32 *, 0x68)), (f64) (M2C_FIELD(D_80123BE8, f32 *, 0x70) - M2C_FIELD(gLinkedActors, f32 *, 0x70)));
    temp_fs1 = M2C_FIELD(rig, f32 *, 0) + 537.6f;
    temp_fs4 = temp_fs1 + (M2C_FIELD(rig, f32 *, 0x10) * cosRad(temp_fs2));
    temp_fs0 = M2C_FIELD(rig, f32 *, 4) + 716.8f;
    temp_fs5 = temp_fs0 + (M2C_FIELD(rig, f32 *, 0x10) * sinRad(temp_fs2));
    temp_fs0_2 = M2C_FIELD(rig, f32 *, 0x18) + 537.6f;
    temp_fs3 = temp_fs0_2 + (M2C_FIELD(rig, f32 *, 0x28) * cosRad(temp_fs2));
    temp_fs0_3 = M2C_FIELD(rig, f32 *, 0x1C) + 716.8f;
    temp_fs0_4 = temp_fs0_3 + (M2C_FIELD(rig, f32 *, 0x28) * sinRad(temp_fs2));
    temp_ft1 = *arg2;
    temp_ft0 = (temp_fs4 - temp_ft1) / 4.0f;
    if (temp_ft0 != 0.0f) {
        M2C_FIELD(endA, f32 *, 0xA4) = (f32) (temp_ft1 + temp_ft0);
    } else {
        M2C_FIELD(endA, f32 *, 0xA4) = temp_fs4;
    }
    temp_ft0_2 = *arg3;
    temp_fv1 = (temp_fs5 - temp_ft0_2) / 4.0f;
    if (temp_fv1 != 0.0f) {
        M2C_FIELD(endA, f32 *, 0xAC) = (f32) (temp_ft0_2 + temp_fv1);
    } else {
        M2C_FIELD(endA, f32 *, 0xAC) = temp_fs5;
    }
    temp_ft0_3 = *arg4;
    temp_fv1_2 = (temp_fs3 - temp_ft0_3) / 4.0f;
    if (temp_fv1_2 != 0.0f) {
        M2C_FIELD(endB, f32 *, 0xA4) = (f32) (temp_ft0_3 + temp_fv1_2);
    } else {
        M2C_FIELD(endB, f32 *, 0xA4) = temp_fs3;
    }
    temp_ft0_4 = *arg5;
    temp_fv1_3 = (temp_fs0_4 - temp_ft0_4) / 4.0f;
    if (temp_fv1_3 != 0.0f) {
        M2C_FIELD(endB, f32 *, 0xAC) = (f32) (temp_ft0_4 + temp_fv1_3);
    } else {
        M2C_FIELD(endB, f32 *, 0xAC) = temp_fs0_4;
    }
    *arg2 = M2C_FIELD(endA, f32 *, 0xA4);
    *arg3 = M2C_FIELD(endA, f32 *, 0xAC);
    *arg4 = M2C_FIELD(endB, f32 *, 0xA4);
    *arg5 = M2C_FIELD(endB, f32 *, 0xAC);
}
