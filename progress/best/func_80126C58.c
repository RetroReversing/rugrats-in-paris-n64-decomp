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
s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *); /* matched callee */
void spawnObjSlotAlt(void *, f32, s32); /* matched callee */
void vec3Normalize(void *, void *); /* matched callee */
f32 sqrtFloat(f32); /* matched callee */
void waitFrames(s32); /* matched callee */
M2C_UNK setSfxVolumeByDistance(f32, M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */

void func_80126C58(void) {
    s32 sp20;
    s32 sp60;
    s32 sp50;
    f32 unset_f0;
    f32 sp18;
    f32 sp28;
    s32 sp2C;
    f32 sp30;
    f32 sp38;
    s32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp58;
    u32 sp68;
    u32 sp6C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_a1;
    f32 var_f2;
    f32 var_f2_2;
    f32 var_f6;
    s32 var_s2;
    s32 var_v0;
    void *temp_s0;
    void *temp_s1;
    void *var_s3;

    temp_s1 = *M2C_FIELD(*(void **)0x80117824, void ***, 0x24);
    var_s3 = temp_s1 + 0x68;
    if (*(s32 *)0x8011F7DC & 0x100) {
        do {
            waitFrames(1);
            var_s3 = temp_s1 + 0x68;
        } while (*(s32 *)0x8011F7DC & 0x100);
    }
loop_3:
    waitFrames(1);
    var_s2 = 0;
    var_v0 = 0 * 4;
    __repair_rows: {
        temp_s0 = M2C_FIELD((var_v0 + 0x800A0000), M2C_UNK **, -0x16D8);
        if ((temp_s0 != NULL) && (findPolyEdgeHit(temp_s0, temp_s1, &sp18, &sp68, &sp6C) & 0xFF)) {
            sp2C = 0;
            sp28 = M2C_FIELD(temp_s1, f32 *, 0x68) - M2C_FIELD(temp_s0, f32 *, 0x68);
            sp30 = M2C_FIELD(temp_s1, f32 *, 0x70) - M2C_FIELD(temp_s0, f32 *, 0x70);
            vec3Normalize(&sp28, &sp48);
            temp_f2 = M2C_FIELD(temp_s0, f32 *, 0xA0);
            temp_f0 = M2C_FIELD(temp_s0, f32 *, 0xA8);
            temp_f20 = (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
            var_f6 = sqrtf(temp_f20);
            if (var_f6 != var_f6) {
                var_f6 = sqrtFloat(temp_f20);
            }
            sp3C = 0;
            sp38 = sp18 - M2C_FIELD(temp_s1, f32 *, 0x68);
            temp_f20_2 = var_f6 * 4.0f;
            sp40 = sp20 - M2C_FIELD(temp_s1, f32 *, 0x70);
            vec3Normalize(&sp38, &sp58);
            temp_f2_2 = M2C_FIELD(temp_s1, f32 *, 0xA0);
            temp_f0_2 = M2C_FIELD(temp_s1, f32 *, 0xA8);
            temp_f12 = (temp_f2_2 * temp_f2_2) + (temp_f0_2 * temp_f0_2);
            var_f2 = sqrtf(temp_f12);
            if (var_f2 != var_f2) {
                var_f2 = sqrtFloat(temp_f12);
            }
            temp_f12_2 = var_f2 * 0.25f;
            M2C_FIELD(temp_s0, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xA0) + (sp58 * temp_f12_2));
            M2C_FIELD(temp_s0, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xA8) + (sp60 * temp_f12_2));
            M2C_FIELD(temp_s1, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xA0) + (sp48 * temp_f20_2));
            M2C_FIELD(temp_s1, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xA8) + (sp50 * temp_f20_2));
            setSfxVolumeByDistance(temp_f12_2, 0x2F, var_s3, 0x43800000, 0x45A00000);
            aimActorAtTarget(temp_s0, var_s3);
            var_f2_2 = unset_f0;
            if (var_f2_2 > 3.1415925f) {
                do {
                    var_f2_2 -= 6.283185f;
                } while (var_f2_2 > 3.1415925f);
            }
            if (var_f2_2 <= -3.1415925f) {
                do {
                    var_f2_2 += 6.283185f;
                } while (var_f2_2 <= -3.1415925f);
            }
            if (var_f2_2 < 0.0f) {
                var_a1 = -90.0f;
                if (var_f2_2 > -0.34906584f) {
                    var_a1 = -270.0f;
                }
            } else {
                var_a1 = 90.0f;
                if (var_f2_2 < 0.34906584f) {
                    var_a1 = 270.0f;
                }
            }
            spawnObjSlotAlt(temp_s1, var_a1, 1);
        }
        var_s2 += 1;
        var_v0 = var_s2 * 4;
    }
if (var_s2 < 2) goto __repair_rows;
    goto loop_3;
}
