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

void clearTrackUnk14();
void scaleObjectAxes();
f64 libmAcos(f64); /* matched callee */
s32 transformAabbCorners();
s32 collectOverlapSlots();
s32 setSfxVolumeByDistance(s32, s32, f32, f32);
s32 transformBoxAabb();
s32 segmentHitsEntity();
s32 addOwnerSlotEntry(void *, f32, f32, s32);   /* extern */
s32 applyEntityTracks();
s32 integrateObjMotion();
s32 copyOrBuildMtx();
s32 multiplyMtx4();
extern char D_801279D8[];

void func_8012694C(void *arg0, void *arg1, s32 arg2) {
    float limit;
    char *__base_D_801279D8;
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    s32 __repair_store_3;
    s32 sp18;
    s32 temp_copy;
    f32 sp28[3];
    char sp38[0x68];
    f32 sp98;
    s32 spA8;
    s32 spE8;
    s32 sp128;
    char *var_a2;
    char *var_a3;
    char *var_a3_2;
    char *var_a3_3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv1;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    void *var_a2_2;

    var_a3 = &spA8;
    __base_D_801279D8 = D_801279D8;
    var_a2 = __base_D_801279D8;
    sp128 = 0;
    __repair_rows: {
        s32 __rise;
        temp_a1 = (*(s32 *)((s8 *)var_a2 + 0xC));
        (*(s32 *)((s8 *)var_a3 + 0)) = (s32) (*(s32 *)((s8 *)var_a2 + 0));
        do { do { __rise = (s32) (*(s32 *)((s8 *)var_a2 + 8)); } while (0); } while (0);
        (*(s32 *)((s8 *)var_a3 + 4)) = (s32) (*(s32 *)((s8 *)var_a2 + 4));
        (*(s32 *)((s8 *)var_a3 + 8)) = __rise;
        (*(s32 *)((s8 *)var_a3 + 0xC)) = temp_a1;
        var_a2 += 0x10;
        var_a3 += 0x10;
    }
if (var_a2 != (__base_D_801279D8 + 0x40)) goto __repair_rows;
    applyEntityTracks(arg0, temp_a1, var_a2, var_a3);
    integrateObjMotion(arg0);
    scaleObjectAxes(arg0);
    clearTrackUnk14((s32) arg0);
    copyOrBuildMtx(0, arg0 + 0x68, (*(s32 *)((s8 *)arg0 + 4)) + 0x14);
    if (arg2 == 1) {
        s32 temp_a1_a1;
        temp_a1_a1 = (*(s32 *)((s8 *)arg0 + 4));
        var_a3_2 = &spE8;
        var_a2_2 = temp_a1_a1 + 0x14;
        loop_1: {
            __repair_store_0 = (s32) (*(s32 *)((s8 *)var_a2_2 + 0));
            __repair_store_1 = (s32) (*(s32 *)((s8 *)var_a2_2 + 4));
            __repair_store_2 = (s32) (*(s32 *)((s8 *)var_a2_2 + 8));
            __repair_store_3 = (s32) (*(s32 *)((s8 *)var_a2_2 + 0xC));
            (*(s32 *)((s8 *)var_a3_2 + 0)) = __repair_store_0;
            (*(s32 *)((s8 *)var_a3_2 + 4)) = __repair_store_1;
            (*(s32 *)((s8 *)var_a3_2 + 8)) = __repair_store_2;
            var_a2_2 += 0x10;
            (*(s32 *)((s8 *)var_a3_2 + 0xC)) = __repair_store_3;
            var_a3_2 += 0x10;
        } if (var_a2_2 != (temp_a1_a1 + 0x54)) { goto loop_1; }
        multiplyMtx4(&spA8, &spE8, (*(s32 *)((s8 *)arg0 + 4)) + 0x14, var_a3_2);
    }
    transformAabbCorners(arg0, 0);
    transformBoxAabb(arg0 + 0x1A8, (*(s32 *)((s8 *)arg0 + 4)) + 0x14, arg0 + 0x1C0, sp38);
    collectOverlapSlots(arg0, 0);
    segmentHitsEntity(arg0, &sp128, &sp18, &sp98, sp28);
    if (sp128 != 0) {
        setSfxVolumeByDistance(0x2E, arg0 + 0x68, 256.0f, 5120.0f);
        temp_ft0 = ((*(f32 *)((s8 *)arg0 + 0xA0)) * sp98) + ((*(f32 *)((s8 *)arg0 + 0xA8)) * arg2);
        do { do { limit = 0.0f; } while (0); } while (0);
        if (temp_ft0 < limit) {
            temp_fv1 = (*(f32 *)((s8 *)arg0 + 0x180));
            temp_ft0_2 = temp_ft0 / temp_fv1;
            temp_fv1 = (f32) libmAcos((f64) temp_ft0_2);
            if ((((*(f32 *)((s8 *)arg0 + 0xA0)) * arg2) - ((*(f32 *)((s8 *)arg0 + 0xA8)) * sp98)) < 0.0f) {
                temp_ft0 = temp_fv1 + (*(f32 *)((s8 *)arg0 + 0x184));
            } else {
                temp_ft0 = (*(f32 *)((s8 *)arg0 + 0x184)) - temp_fv1;
            }
            do { do { do { addOwnerSlotEntry(arg0, -temp_fv1 * temp_ft0_2 * 1.75f, temp_ft0, 1); } while (0); } while (0); } while (0);
            (*(f32 *)((s8 *)arg0 + 0x68)) += sp28[0];
            (*(f32 *)((s8 *)arg0 + 0x6C)) += sp28[1];
            (*(f32 *)((s8 *)arg0 + 0x70)) += sp28[2];
            copyOrBuildMtx(0, arg0 + 0x68, (*(s32 *)((s8 *)arg0 + 4)) + 0x14);
            if (arg2 == 1) {
                temp_a1 = (*(s32 *)((s8 *)arg0 + 4));
                var_a3_3 = &spE8;
                var_a2_2 = temp_a1 + 0x14;
                __repair_rows_: {
                    s32 __rise;
                    __rise = (s32) (*(s32 *)((s8 *)var_a2_2 + 8));
                    temp_copy = (s32) (*(s32 *)((s8 *)var_a2_2 + 0xC));
                    (*(s32 *)((s8 *)var_a3_3 + 4)) = (s32) (*(s32 *)((s8 *)var_a2_2 + 4));
                    (*(s32 *)((s8 *)var_a3_3 + 0)) = (s32) (*(s32 *)((s8 *)var_a2_2 + 0));
                    do { do { (*(s32 *)((s8 *)var_a3_3 + 8)) = __rise; } while (0); } while (0);
                    var_a2_2 += 0x10;
                    (*(s32 *)((s8 *)var_a3_3 + 0xC)) = temp_copy;
                    var_a3_3 += 0x10;
                }
if (var_a2_2 != (temp_a1 + 0x54)) goto __repair_rows_;
                multiplyMtx4(&spA8, &spE8, (*(s32 *)((s8 *)arg0 + 4)) + 0x14, var_a3_3);
            }
            transformAabbCorners(arg0, 0);
            transformBoxAabb(arg0 + 0x1A8, (*(s32 *)((s8 *)arg0 + 4)) + 0x14, arg0 + 0x1C0, sp38);
            (*(s32 *)((s8 *)arg1 + 0xC)) = 0x13;
        }
    }
}
