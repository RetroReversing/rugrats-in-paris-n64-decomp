#include "common_local_source_1129576400437.h"

typedef struct { f32 x, y, z; } Vec3f;

void func_800055BC(void *, f32, f32, f32, u16);
void func_8000C0F8(void *, void *, s32, void *);
extern Vec3f D_80127C70;
extern Vec3f D_80127C7C;
extern Vec3f D_80127C28;

s32 func_80111E5C(void *arg0) {
    f32 sp18[4][4];
    Vec3f sp58;
    u32 pad64;
    Vec3f sp68;
    u32 pad74;
    Vec3f sp78;

    sp58 = D_80127C70;
    sp68 = D_80127C7C;
    sp78 = D_80127C28;
    func_8000C0F8(arg0, sp18, 0x1C, &sp78);
    func_800055BC(arg0, sp18[3][0], 0.0f, sp18[3][2], 0xA);
    func_8000C0F8(arg0, sp18, 0x16, &sp58);
    func_800055BC(arg0, sp18[3][0], 0.0f, sp18[3][2], 8);
    func_8000C0F8(arg0, sp18, 0x19, &sp68);
    func_800055BC(arg0, sp18[3][0], 0.0f, sp18[3][2], 8);
    return 0;
}
