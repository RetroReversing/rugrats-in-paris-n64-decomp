#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void transformAabbCorners(void *, u8);
void collectOverlapSlots(void *, s32);
void setUniformScaleMtx(f32 *, f32);
void transformBoxAabb(void *, s32, void *, void *);
void segmentHitsEntity(void *, s32 *, void *, void *, void *);
void clearTrackUnk14(s32);
void addOwnerSlotEntry(void *, f32, f32, s32);
void applyEntityTracks(void *);
void integrateObjMotion(void *);
void scaleObjectAxes(void *);
void copyOrBuildMtx(s32, void *, void *);
f32 vec3Length(void *);
float sinRad(float);
float cosRad(float);
f64 libmAcos(f64);
M2C_UNK multiplyMtx4(f32 *, s32, s32);
f64 func_800536D0(f64, f64);
extern void *gLinkedPair[2];

void func_80122C7C_raw_slot_01(void *arg0) {
    f32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[24];
    f32 spA8[3];
    f32 spB8[16];
    s32 spF8;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_fv1;
    f32 temp_fv1_own;
    s32 temp_a1;
    void *var_s0;

    spF8 = 0;
    applyEntityTracks(arg0);
    integrateObjMotion(arg0);
    scaleObjectAxes(arg0);
    clearTrackUnk14((s32) arg0);
    setUniformScaleMtx(spB8, 0.7f);
    copyOrBuildMtx(0, (s8 *) arg0 + 0x68, (void *)(M2C_FIELD(arg0, s32 *, 4) + 0x14));
    temp_a1 = M2C_FIELD(arg0, s32 *, 4) + 0x14;
    multiplyMtx4(spB8, temp_a1, temp_a1);
    transformAabbCorners(arg0, 0U);
    transformBoxAabb((s8 *) arg0 + 0x1A8, M2C_FIELD(arg0, s32 *, 4) + 0x14, (s8 *) arg0 + 0x1C0, sp48);
    collectOverlapSlots(arg0, 0);
    segmentHitsEntity(arg0, &spF8, sp18, spA8, sp28);
    if (spF8 != 0) {
        temp_ft0 = (M2C_FIELD(arg0, f32 *, 0xA0) * spA8[0]) + (M2C_FIELD(arg0, f32 *, 0xA8) * spA8[2]);
        if (temp_ft0 < 0.0f) {
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x180);
            if (temp_fv1 > 0.0f) {
                temp_ft0 = temp_ft0 / temp_fv1;
                temp_fs0 = -temp_ft0 * temp_fv1;
                temp_fv1_own = (f32) libmAcos((f64) temp_ft0);
                if (((M2C_FIELD(arg0, f32 *, 0xA0) * spA8[2]) - (spA8[0] * M2C_FIELD(arg0, f32 *, 0xA8))) < 0.0f) {
                    temp_fv1_own += M2C_FIELD(arg0, f32 *, 0x184);
                } else {
                    temp_fv1_own = M2C_FIELD(arg0, f32 *, 0x184) - temp_fv1_own;
                }
                addOwnerSlotEntry(arg0, temp_fs0, temp_fv1_own, 1);
            }
            M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x68) + sp28[0];
            M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x6C) + sp28[1];
            M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x70) + sp28[2];
        }
    }
    var_s0 = gLinkedPair[0];
    if (arg0 == var_s0) {
        var_s0 = gLinkedPair[1];
    }
    if (var_s0 != NULL) {
        sp38[0] = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(var_s0, f32 *, 0x68);
        sp38[1] = 0.0f;
        sp38[2] = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(var_s0, f32 *, 0x70);
        temp_fs0 = vec3Length(sp38);
        temp_fs1 = (f32) func_800536D0((f64) sp38[0], (f64) sp38[2]);
        if (temp_fs0 < 1228.8f) {
            M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(var_s0, f32 *, 0x68) + (cosRad(temp_fs1) * 1241.6f);
            M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(var_s0, f32 *, 0x70) + (sinRad(temp_fs1) * 1241.6f);
        }
    }
}
