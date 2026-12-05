#include "common_local_source_1129576400436.h"

typedef struct { f32 x, y, z; } Vec3;
void func_800055BC(s32, f32, f32, f32, u16);
void func_8000C0F8(void *, void *, s32, void *);
extern Vec3 D_80127C64;

s32 func_80111DE4(void *arg0) {
    f32 mtx[4][4];
    Vec3 v = D_80127C64;
    func_8000C0F8(arg0, mtx, 0x11, &v);
    func_800055BC((s32)arg0, mtx[3][0], mtx[3][1], mtx[3][2], 6U);
    return 0;
}
