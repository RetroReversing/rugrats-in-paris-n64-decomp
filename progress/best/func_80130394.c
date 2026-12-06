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

float cosRad(float); /* matched callee */
void collectOverlapSlots(void *, s32); /* matched callee */
void transformBoxAabb(void *, s32, void *, void *); /* matched callee */
void func_80018990(void *, s32 *, void *, s32, s32); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
f32 vec3Length(void *, void *); /* matched callee */
float sinRad(float); /* matched callee */
void transformAabbCorners(void *, u8); /* matched callee */
f64 func_800536D0(f64, f64);                        /* extern */

typedef struct {
    char pad0[0x8];
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    char pad20[0x28];
    f32 m48;
    f32 m4C;
    char pad50[0x4];
    f32 m54;
} Rec_func_80130394_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x60];
    f32 m68;
    f32 m6C;
    f32 m70;
    char pad74[0x4];
    f32 m78;
} Rec_func_80130394_arg2;
typedef struct {
    char pad0[0x68];
    f32 m68;
    f32 m6C;
    f32 m70;
} Rec_func_80130394_arg1;

void func_80130394(void *arg0, void *arg1, void *arg2) {
    s32 spA0;
    s32 unset_a1;
    M2C_UNK sp18;
    M2C_UNK sp28;
    M2C_UNK sp38;
    f32 sp98;
    s32 spA8;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fv1;
    u32 var_s3;

    temp_fv1 = (((Rec_func_80130394_arg0 *) arg0)->m48);
    if (temp_fv1 < 1024.0f) {
        temp_fv0 = temp_fv1 + 12.8f;
        (((Rec_func_80130394_arg0 *) arg0)->m48) = temp_fv0;
        if (temp_fv0 > 1024.0f) {
            (((Rec_func_80130394_arg0 *) arg0)->m48) = 1024.0f;
        }
    }
    var_fs0 = 0.0f;
    var_s3 = 0;
    (((Rec_func_80130394_arg2 *) arg2)->m6C) = (f32) ((((Rec_func_80130394_arg1 *) arg1)->m6C) + (((Rec_func_80130394_arg0 *) arg0)->m4C));
    do {
        spA8 = 0;
        (((Rec_func_80130394_arg2 *) arg2)->m68) = (f32) ((((Rec_func_80130394_arg1 *) arg1)->m68) + ((((Rec_func_80130394_arg0 *) arg0)->m48) * cosRad((((Rec_func_80130394_arg2 *) arg2)->m78))));
        (((Rec_func_80130394_arg2 *) arg2)->m70) = (f32) ((((Rec_func_80130394_arg1 *) arg1)->m70) + ((((Rec_func_80130394_arg0 *) arg0)->m48) * sinRad((((Rec_func_80130394_arg2 *) arg2)->m78))));
        copyOrBuildMtx(0, arg2 + 0x68, (((Rec_func_80130394_arg2 *) arg2)->m4) + 0x14);
        transformBoxAabb(arg2 + 0x1A8, (((Rec_func_80130394_arg2 *) arg2)->m4) + 0x14, arg2 + 0x1C0, &sp38);
        transformAabbCorners(arg2, 0U);
        collectOverlapSlots(arg2, 0);
        func_80018990(arg2, &spA8, &sp18, (s32) &sp98, (s32) &sp28);
        if (spA8 != 0) {
            var_fv1 = (((Rec_func_80130394_arg2 *) arg2)->m78) - (f32) func_800536D0((f64) -sp98, (f64) -spA0);
            if (var_fv1 > 3.1415925f) {
                do {
                    var_fv1 -= 6.283185f;
                } while (var_fv1 > 3.1415925f);
            }
            if (var_fv1 <= -3.1415925f) {
                do {
                    var_fv1 += 6.283185f;
                } while (var_fv1 <= -3.1415925f);
            }
            if (var_fv1 >= 0.0f) {
                if (!(var_fs0 < 0.0f)) {
                    var_fs0 = 0.052359875f;
                    goto block_15;
                }
                goto block_13;
            }
            if (var_fs0 > 0.0f) {
block_13:
                (((Rec_func_80130394_arg0 *) arg0)->m48) = (f32) ((((Rec_func_80130394_arg0 *) arg0)->m48) - vec3Length(&sp28, unset_a1));
            } else {
                var_fs0 = -0.052359875f;
block_15:
                (((Rec_func_80130394_arg2 *) arg2)->m78) = (f32) ((((Rec_func_80130394_arg2 *) arg2)->m78) + var_fs0);
            }
        }
        var_s3 += 1;
    } while ((spA8 != 0) & (var_s3 < 0x14U));
    (((Rec_func_80130394_arg0 *) arg0)->m8) = (f32) (((Rec_func_80130394_arg2 *) arg2)->m68);
    (((Rec_func_80130394_arg0 *) arg0)->mC) = (f32) (((Rec_func_80130394_arg2 *) arg2)->m6C);
    (((Rec_func_80130394_arg0 *) arg0)->m10) = (f32) (((Rec_func_80130394_arg2 *) arg2)->m70);
    (((Rec_func_80130394_arg0 *) arg0)->m14) = (f32) (((Rec_func_80130394_arg1 *) arg1)->m68);
    (((Rec_func_80130394_arg0 *) arg0)->m18) = (f32) ((((Rec_func_80130394_arg1 *) arg1)->m6C) + (((Rec_func_80130394_arg0 *) arg0)->m54));
    (((Rec_func_80130394_arg0 *) arg0)->m1C) = (f32) (((Rec_func_80130394_arg1 *) arg1)->m70);
}
