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
void clearTrackUnk14(s32); /* matched callee */
void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
void integrateObjMotion(void *); /* matched callee */
void scaleObjectAxes(void *); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
u32 packNibblePair(s32, s32); /* matched callee */
void getAssetSubItem(s32, s32); /* matched callee */
s32 initTrackSet(s32, void *, s32); /* matched callee */
f64 libmAcos(f64); /* matched callee */
M2C_UNK setSfxVolumeByDistance(M2C_UNK, void *, f32, f32); /* extern */
M2C_UNK transformBoxAabb(void *, void *, void *, M2C_UNK *); /* extern */
M2C_UNK segmentHitsEntity(void *, s32 *, M2C_UNK *, f32 *, f32 *); /* extern */
M2C_UNK applyEntityTracks();                            /* extern */

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x1C];
    s32 m24;
    char pad28[0x40];
    f32 m68;
    f32 m6C;
    f32 m70;
    char pad74[0x2C];
    f32 mA0;
    char padA4[0x4];
    f32 mA8;
    char padAC[0xD4];
    f32 m180;
    f32 m184;
    char pad188[0x60];
    s32 m1E8;
} Rec_func_80123634_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x4];
    s32 m14;
} Rec_func_80123634_arg1;

void func_80123634(void *arg0, void *arg1) {
    s32 spA0;
    s32 unset_v0;
    M2C_UNK sp18;
    f32 sp28[3];
    M2C_UNK sp38;
    f32 sp98;
    s32 spA8;
    M2C_UNK var_a0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fv1;
    f32 var_fs0;
    s32 var_a1;
    s32 var_s1;
    u32 var_a0_2;

    spA8 = 0;
    applyEntityTracks();
    integrateObjMotion(arg0);
    scaleObjectAxes(arg0);
    clearTrackUnk14((s32) arg0);
    copyOrBuildMtx(0, arg0 + 0x68, (((Rec_func_80123634_arg0 *) arg0)->m4) + 0x14);
    transformAabbCorners(arg0, 0U);
    transformBoxAabb(arg0 + 0x1A8, (((Rec_func_80123634_arg0 *) arg0)->m4) + 0x14, arg0 + 0x1C0, &sp38);
    collectOverlapSlots(arg0, 0);
    segmentHitsEntity(arg0, &spA8, &sp18, &sp98, sp28);
    if (spA8 != 0) {
        if ((((Rec_func_80123634_arg1 *) arg1)->m14) == 2) {
            if ((((Rec_func_80123634_arg0 *) arg0)->m1E8) > 0) {
                (((Rec_func_80123634_arg1 *) arg1)->m14) = 0;
            } else {
                (((Rec_func_80123634_arg1 *) arg1)->m14) = 3;
            }
        }
        temp_fs0 = ((((Rec_func_80123634_arg0 *) arg0)->mA0) * sp98) + ((((Rec_func_80123634_arg0 *) arg0)->mA8) * spA0);
        var_s1 = 0;
        if (temp_fs0 < 0.0f) {
            temp_fv1 = (((Rec_func_80123634_arg0 *) arg0)->m180);
            temp_fs0_2 = temp_fs0 / temp_fv1;
            *M2C_FIELD((((Rec_func_80123634_arg0 *) arg0)->m4), s16 **, 0x10) = 0;
            if (temp_fs0_2 <= -0.707f) {
                getAssetSubItem(packNibblePair((((Rec_func_80123634_arg0 *) arg0)->m24), 7), 0x70001);
                initTrackSet(unset_v0, M2C_FIELD((((Rec_func_80123634_arg0 *) arg0)->m4), s16 **, 0x10), 0);
                var_a0 = 0x2D;
            } else if (!(temp_fs0_2 >= 0.707f)) {
                var_s1 = 1;
                var_a0 = 0x2F;
            } else {
                getAssetSubItem(packNibblePair((((Rec_func_80123634_arg0 *) arg0)->m24), 7), 0x70000);
                initTrackSet(unset_v0, M2C_FIELD((((Rec_func_80123634_arg0 *) arg0)->m4), s16 **, 0x10), 0);
                var_a0 = 0x2D;
            }
            setSfxVolumeByDistance(var_a0, arg0 + 0x68, 256.0f, 5120.0f);
            temp_fs0_3 = (f32) libmAcos((f64) temp_fs0_2);
            if ((((((Rec_func_80123634_arg0 *) arg0)->mA0) * spA0) - (sp98 * (((Rec_func_80123634_arg0 *) arg0)->mA8))) < 0.0f) {
                var_fs0 = temp_fs0_3 + (((Rec_func_80123634_arg0 *) arg0)->m184);
                if (var_s1 & 0xFF) {
                    var_a0_2 = packNibblePair((((Rec_func_80123634_arg0 *) arg0)->m24), 7);
                    var_a1 = 0x70003;
                    goto block_18;
                }
            } else {
                var_fs0 = (((Rec_func_80123634_arg0 *) arg0)->m184) - temp_fs0_3;
                if (var_s1 & 0xFF) {
                    var_a0_2 = packNibblePair((((Rec_func_80123634_arg0 *) arg0)->m24), 7);
                    var_a1 = 0x70002;
block_18:
                    getAssetSubItem((s32) var_a0_2, var_a1);
                    initTrackSet(unset_v0, M2C_FIELD((((Rec_func_80123634_arg0 *) arg0)->m4), s16 **, 0x10), 0);
                }
            }
            addOwnerSlotEntry(arg0, -temp_fs0_2 * temp_fv1 * 1.75f, var_fs0, 1);
            (((Rec_func_80123634_arg0 *) arg0)->m68) = (f32) ((((Rec_func_80123634_arg0 *) arg0)->m68) + sp28[0]);
            (((Rec_func_80123634_arg0 *) arg0)->m6C) = (f32) ((((Rec_func_80123634_arg0 *) arg0)->m6C) + sp28[1]);
            (((Rec_func_80123634_arg0 *) arg0)->m70) = (f32) ((((Rec_func_80123634_arg0 *) arg0)->m70) + sp28[2]);
            copyOrBuildMtx(0, arg0 + 0x68, (((Rec_func_80123634_arg0 *) arg0)->m4) + 0x14);
            transformAabbCorners(arg0, 0U);
            transformBoxAabb(arg0 + 0x1A8, (((Rec_func_80123634_arg0 *) arg0)->m4) + 0x14, arg0 + 0x1C0, &sp38);
            (((Rec_func_80123634_arg1 *) arg1)->mC) = 0x13;
        }
    }
}
