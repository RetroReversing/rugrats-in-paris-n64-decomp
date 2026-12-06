float cosRad(float);
void collectOverlapSlots(void *, s32);
void transformBoxAabb(void *, s32, void *, void *);
void func_80018990(void *, s32 *, void *, void *, void *);
void copyOrBuildMtx(s32, void *, void *);
f32 vec3Length(void *);
float sinRad(float);
void transformAabbCorners(void *, u8);
f64 atan2(f64, f64);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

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
    Vec3 sp18;
    Vec3 sp28;
    Vec3 sp38[8];
    Vec3 sp98;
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
        copyOrBuildMtx(0, (s8 *)arg2 + 0x68, (void *)((((Rec_func_80130394_arg2 *) arg2)->m4) + 0x14));
        transformBoxAabb((s8 *)arg2 + 0x1A8, (((Rec_func_80130394_arg2 *) arg2)->m4) + 0x14, (s8 *)arg2 + 0x1C0, sp38);
        transformAabbCorners(arg2, 0U);
        collectOverlapSlots(arg2, 0);
        func_80018990(arg2, &spA8, &sp18, &sp98, &sp28);
        if (spA8 != 0) {
            var_fv1 = (((Rec_func_80130394_arg2 *) arg2)->m78) - (f32) atan2((f64) -sp98.x, (f64) -sp98.z);
            while (var_fv1 > 3.1415925f) {
                var_fv1 -= 6.283185f;
            }
            while (var_fv1 <= -3.1415925f) {
                var_fv1 += 6.283185f;
            }
            if (var_fv1 >= 0.0f) {
                if (var_fs0 < 0.0f) {
                    (((Rec_func_80130394_arg0 *) arg0)->m48) -= vec3Length(&sp28);
                } else {
                    var_fs0 = 0.052359875f;
                    (((Rec_func_80130394_arg2 *) arg2)->m78) += var_fs0;
                }
            } else {
                if (var_fs0 > 0.0f) {
                    (((Rec_func_80130394_arg0 *) arg0)->m48) -= vec3Length(&sp28);
                } else {
                    var_fs0 = -0.052359875f;
                    (((Rec_func_80130394_arg2 *) arg2)->m78) += var_fs0;
                }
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
