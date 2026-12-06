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

void transformAabbCorners(void *, u8); /* matched callee */
void collectOverlapSlots(void *, s32); /* matched callee */
void setUniformScaleMtx(f32 *, f32); /* matched callee */
void transformBoxAabb(void *, s32, void *, void *); /* matched callee */
void segmentHitsEntity(void *, s32 *, void *, s32, s32); /* matched callee */
void clearTrackUnk14(s32); /* matched callee */
void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
void applyEntityTracks(void *); /* matched callee */
void integrateObjMotion(void *); /* matched callee */
void scaleObjectAxes(void *); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
f32 vec3Length(void *, void *); /* matched callee */
float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
f64 libmAcos(f64); /* matched callee */
M2C_UNK multiplyMtx4(f32 *, s32, s32);             /* extern */
f64 func_800536D0(f64, f64);                        /* extern */
extern M2C_UNK gLinkedPair;

void func_80122C7C_raw_slot_01(void *arg0) {
    s32 spB0;
    s32 unset_a1;
    M2C_UNK sp18;
    f32 sp38[3];
    f32 sp28[3];
    M2C_UNK sp48;
    f32 spA8;
    f32 spB8;
    s32 spF8;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv1;
    f32 temp_fv1_own;
    f32 var_fv1;
    s32 temp_a1;
    void *var_s0;

    spF8 = 0;
    applyEntityTracks(arg0);
    integrateObjMotion(arg0);
    scaleObjectAxes(arg0);
    clearTrackUnk14((s32) arg0);
    setUniformScaleMtx(&spB8, 0.7f);
    copyOrBuildMtx(0, arg0 + 0x68, M2C_FIELD(arg0, s32 *, 4) + 0x14);
    temp_a1 = M2C_FIELD(arg0, s32 *, 4) + 0x14;
    multiplyMtx4(&spB8, temp_a1, temp_a1);
    transformAabbCorners(arg0, 0U);
    transformBoxAabb(arg0 + 0x1A8, M2C_FIELD(arg0, s32 *, 4) + 0x14, arg0 + 0x1C0, &sp48);
    collectOverlapSlots(arg0, 0);
    segmentHitsEntity(arg0, &spF8, &sp18, (s32) &spA8, (s32) sp28);
    if (spF8 != 0) {
        temp_ft0 = (M2C_FIELD(arg0, f32 *, 0xA0) * spA8) + (M2C_FIELD(arg0, f32 *, 0xA8) * spB0);
        if (temp_ft0 < 0.0f) {
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x180);
            if (temp_fv1 > 0.0f) {
                temp_ft0 = temp_ft0 / temp_fv1;
                temp_fv1_own = (f32) libmAcos((f64) temp_ft0);
                if (((M2C_FIELD(arg0, f32 *, 0xA0) * spB0) - (spA8 * M2C_FIELD(arg0, f32 *, 0xA8))) < 0.0f) {
                    var_fv1 = temp_fv1_own + M2C_FIELD(arg0, f32 *, 0x184);
                } else {
                    var_fv1 = M2C_FIELD(arg0, f32 *, 0x184) - temp_fv1_own;
                }
                addOwnerSlotEntry(arg0, -temp_ft0 * temp_fv1_own, var_fv1, 1);
            }
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + sp28[0]);
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + sp28[1]);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + sp28[2]);
        }
    }
    var_s0 = M2C_FIELD(&gLinkedPair, M2C_UNK **, 0);
    if (arg0 == var_s0) {
        var_s0 = M2C_FIELD(&gLinkedPair, M2C_UNK **, 4);
    }
    if (var_s0 != NULL) {
        sp38[0] = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(var_s0, f32 *, 0x68);
        sp38[1] = 0;
        sp38[2] = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(var_s0, f32 *, 0x70);
        temp_fs0 = vec3Length(sp38, unset_a1);
        temp_fs1 = (f32) func_800536D0((f64) sp38[0], (f64) sp38[2]);
        if (temp_fs0 < 1228.8f) {
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(var_s0, f32 *, 0x68) + (cosRad(temp_fs1) * 1241.6f));
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(var_s0, f32 *, 0x70) + (sinRad(temp_fs1) * 1241.6f));
        }
    }
}
