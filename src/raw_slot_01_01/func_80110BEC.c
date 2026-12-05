#include "common_local_source_1129576400422.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef struct { f32 x, y, z; } Vec3;
f32 func_800242EC(void *);
extern Vec3 D_80125858[];

void func_80110BEC(void *arg0, u16 *arg1, u16 arg2) {
    Vec3 sp10;
    Vec3 *v = &D_80125858[arg2];
    sp10.x = M2C_FIELD(arg0, f32 *, 0x68) - v->x;
    sp10.y = 0.0f;
    sp10.z = M2C_FIELD(arg0, f32 *, 0x70) - v->z;
    if (func_800242EC(&sp10) < 256.0f) {
        *arg1 = arg2;
    }
}
