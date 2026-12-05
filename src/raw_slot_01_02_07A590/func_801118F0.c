#include "common_local_source_1129576400428.h"

typedef struct { f32 x, y, z; } Vec3f;

s32 func_80000460(void);
void func_8000C0F8(void *, void *, s32, void *);
void *func_8001EF34(s32 *, s32, s32, s32);
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_80020540(s32);
void *func_80026690(s32);
f32 func_8004B770(f32);
f32 func_8004C250(f32);
void func_800063EC(void *, f32, s32);
void func_8000C88C(s32, void *, f32, f32);

extern void *D_8009E928[2];
extern s32 D_80120A90;
extern s32 D_80121210;
extern Vec3f D_80127C40;
extern f64 D_80127C50;

void func_801118F0(u8 *arg0) {
    f32 sp18[4][4];
    Vec3f sp58;
    f32 s, c;
    u8 *obj;
    u8 *obj2;
    void **data;

    sp58 = D_80127C40;
    obj = func_8001FDBC(0x1FF, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
    if (obj != NULL) {
        func_8000C0F8(arg0, sp18, 0xF, &sp58);
        *(f32 *)(obj + 0xA4) = sp18[3][0];
        *(f32 *)(obj + 0xA8) = sp18[3][1];
        *(f32 *)(obj + 0xAC) = sp18[3][2];
        *(f32 *)(obj + 0xD4) = *(f32 *)(obj + 0xA4);
        *(f32 *)(obj + 0xD8) = *(f32 *)(obj + 0xA8);
        *(f32 *)(obj + 0xDC) = *(f32 *)(obj + 0xAC);
        *(f32 *)(obj + 0xE0) = *(f32 *)(obj + 0xE4) = 3.0f;
        s = func_8004C250(*(f32 *)(arg0 + 0x78));
        c = func_8004B770(*(f32 *)(arg0 + 0x78));
        *(f32 *)(obj + 0xF4) = s * 153.6f;
        *(f32 *)(obj + 0xF8) = -10.24f;
        *(f32 *)(obj + 0xFC) = c * 153.6f;
        *(f32 *)(obj + 0xEC) = (f32)((f64)func_80020540(0x14) * D_80127C50);
        *(s16 *)(obj + 0x12A) = 0x12C;
        *(f32 *)(obj + 0x100) = s * 25.6f;
        *(f32 *)(obj + 0x108) = c * 25.6f;
        func_8000C88C(0x87, obj + 0xA4, 2560.0f, 25600.0f);
        func_800063EC(obj + 0xA4, *(f32 *)(arg0 + 0x78), 0xA);
        obj2 = (u8 *)func_80000460();
        *(void **)(obj2 + 4) = func_8001EF34(NULL, 0, 0, 0);
        *(f32 *)(obj2 + 0x68) = *(f32 *)(obj + 0xA4);
        *(f32 *)(obj2 + 0x6C) = *(f32 *)(obj + 0xA8);
        *(f32 *)(obj2 + 0x70) = *(f32 *)(obj + 0xAC);
        func_8000C88C(0x86, obj2 + 0x68, 2560.0f, 25600.0f);
        *(s32 *)(obj2 + 0x194) = 4;
        *(f32 *)(obj2 + 0x1A8) = -179.2f;
        *(f32 *)(obj2 + 0x1AC) = -179.2f;
        *(f32 *)(obj2 + 0x1B0) = -179.2f;
        *(f32 *)(obj2 + 0x1B4) = 179.2f;
        *(f32 *)(obj2 + 0x1B8) = 179.2f;
        *(f32 *)(obj2 + 0x1BC) = 179.2f;
        *(void **)(obj2 + 0x198) = func_80026690(0x30);
        *(s32 *)(obj2 + 0x19C) = 0;
        data = func_80026690(0xC);
        *(void **)(obj + 0x94) = data;
        *(s16 *)((u8 *)data + 8) = 0;
        data[0] = obj2;
        if (arg0 == D_8009E928[0]) {
            data[1] = D_8009E928[1];
        } else {
            data[1] = D_8009E928[0];
        }
        *(void **)(obj + 0x90) = &D_80121210;
        *(void **)(obj + 0x98) = &D_80120A90;
    }
}
