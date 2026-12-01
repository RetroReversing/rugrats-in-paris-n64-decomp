#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;

f32 func_8004B770(f32);
f32 func_8004C250(f32);
f64 func_80053358(f64);
s32 func_80017450(void *, void *, void *);
s32 func_800178AC(void *, s32, void *, s32, void *, void *, void *, void *, void *);
void func_800183D4(f32, s32, void *, void *);
void func_80023F6C(void *);

s32 func_80018020(f32 arg0, s32 *arg1, u8 *arg2, Vec3f *arg3, Vec3f *arg4, f32 *arg5) {
    Vec3f seg[2];
    Vec3f ray[2];
    Vec3f hitPos;
    u32 pad64;
    Vec3f sp68;
    u32 pad74;
    Vec3f sp78;
    u32 pad84;
    Vec3f sp88;
    u32 pad94;
    Vec3f v1;
    u32 padA4;
    Vec3f v2;
    u32 padB4;
    s32 spB8;
    s32 spBC;
    Vec3f *verts;
    u16 *indices;
    s32 count;
    s32 i;
    f32 t;

    verts = *(Vec3f **)(arg2 + 0x38);
    *arg5 = 0.0f;
    count = 3;
    if (!(*arg1 & 1)) {
        count = 4;
    }
    indices = (u16 *)(arg1 + 1);
    seg[1].x = verts[indices[count - 1]].x;
    seg[1].y = verts[indices[count - 1]].y;
    seg[1].z = verts[indices[count - 1]].z;
    for (i = 0; i < count; i++) {
        seg[0] = seg[1];
        seg[1].x = verts[indices[i]].x;
        seg[1].y = verts[indices[i]].y;
        seg[1].z = verts[indices[i]].z;
        if (!(func_80017450(arg3, seg, &sp78) & 0xFF)) {
            continue;
        }
        v1.x = sp78.x;
        v1.y = arg4->y;
        v1.z = sp78.z;
        func_800183D4(arg0, 7, &v1, &ray[0]);
        ray[0].y = seg[0].y;
        ray[1] = ray[0];
        ray[0].y += 120.0f;
        ray[1].y -= 120.0f;
        if (!(func_800178AC(ray, 2, arg2, 0x210, &spB8, arg4, &spBC, &sp68, &sp88) & 0xFF)) {
            continue;
        }
        if (spB8 & 2) {
            v1.y = 0.0f;
            v2.y = 0.0f;
            ray[0].x = seg[0].x - arg3[0].x;
            ray[0].z = seg[0].z - arg3[0].z;
            ray[1].x = seg[1].x - arg3[1].x;
            ray[1].z = seg[1].z - arg3[1].z;
            t = func_8004B770(arg0) * ray[0].x;
            t -= func_8004C250(arg0) * ray[0].z;
            v1.x = t;
            t = func_8004B770(arg0) * ray[1].x;
            t -= func_8004C250(arg0) * ray[1].z;
            v2.x = t;
            if (v2.x < v1.x) {
                v2.x = seg[0].x - hitPos.x;
                v2.z = seg[0].z - hitPos.z;
            } else {
                v2.x = seg[1].x - hitPos.x;
                v2.z = seg[1].z - hitPos.z;
            }
            v1.x = arg3[0].x - hitPos.x;
            v1.z = arg3[0].z - hitPos.z;
            func_80023F6C(&v1);
            func_80023F6C(&v2);
            *arg5 = (v1.x * v2.x) + (v1.z * v2.z);
            *arg5 = (f32)func_80053358((f64)*arg5);
            return 1;
        }
    }
    return 0;
}

