#include "common_local_source_1129576400421.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef struct { f32 x, y, z; } Vec3;
f32 func_800242EC(void *);
extern Vec3 D_80125858[];

u16 func_80110B2C(void *arg0) {
    Vec3 sp10;
    f32 dist;
    f32 bestDist = 25600.0f;
    u16 i;
    u16 best;
    Vec3 *v = D_80125858;

    best = 0xFFFF;
    for (i = 0; i < 0x1B; i++, v++) {
        sp10.x = M2C_FIELD(arg0, f32 *, 0x68) - v->x;
        sp10.y = 0.0f;
        sp10.z = M2C_FIELD(arg0, f32 *, 0x70) - v->z;
        dist = func_800242EC(&sp10);
        if (dist < bestDist) {
            bestDist = dist;
            best = i;
        }
    }
    return best;
}
