#include "common_local_source_1129576400426.h"

typedef struct { f32 x, y, z; } Vec3f;

s32 func_80000460(void);
void func_80005798(void *, f32, s32);
void func_8000C0F8(void *, void *, s32, void *);
void *func_8001EF34(s32 *, s32, s32, s32);
void *func_8001FDBC(s32, s32, f32, f32, f32, s32);
s32 func_80020540(s32);
void *func_80026690(s32);
f32 func_8004B770(f32);
f32 func_8004C250(f32);

extern void *D_8009E928[2];
extern s32 D_80120A90;
extern s32 D_80120AD8;
extern s32 D_801259CC;
extern Vec3f D_80127C28;
extern f64 D_80127C38;

void func_801111A4(u8 *arg0) {
    f32 sp18[4][4];
    Vec3f sp58;
    f32 s, c;
    u8 *obj;
    u8 *obj2;
    void **data;

    sp58 = D_80127C28;
    obj = func_8001FDBC(0x1FF, 0x3E, 0.0f, 0.0f, 0.0f, 4);
    if (obj != NULL) {
        *(void **)(obj + 0xA0) = &D_801259CC;
        func_8000C0F8(arg0, sp18, 0x1C, &sp58);
        *(f32 *)(obj + 0xA4) = sp18[3][0];
        *(f32 *)(obj + 0xA8) = sp18[3][1];
        *(f32 *)(obj + 0xAC) = sp18[3][2];
        *(f32 *)(obj + 0xD4) = *(f32 *)(obj + 0xA4);
        *(f32 *)(obj + 0xD8) = *(f32 *)(obj + 0xA8);
        *(f32 *)(obj + 0xDC) = *(f32 *)(obj + 0xAC);
        *(f32 *)(obj + 0xE0) = *(f32 *)(obj + 0xE4) = 15.0f;
        *(s32 *)(obj + 0x10C) = 0x80606060;
        s = func_8004C250(*(f32 *)(arg0 + 0x78));
        c = func_8004B770(*(f32 *)(arg0 + 0x78));
        *(f32 *)(obj + 0xF4) = s * 128.0f;
        *(f32 *)(obj + 0xF8) = -10.24f;
        *(f32 *)(obj + 0xFC) = c * 128.0f;
        *(f32 *)(obj + 0xEC) = (f32)((f64)func_80020540(0x14) * D_80127C38);
        *(s16 *)(obj + 0x12A) = 0x12C;
        *(f32 *)(obj + 0x100) = s * 25.6f;
        *(f32 *)(obj + 0x108) = c * 25.6f;
        func_80005798(obj + 0xA4, *(f32 *)(arg0 + 0x78), 8);
        obj2 = (u8 *)func_80000460();
        *(void **)(obj2 + 4) = func_8001EF34(NULL, 0, 0, 0);
        *(f32 *)(obj2 + 0x68) = *(f32 *)(obj + 0xA4);
        *(f32 *)(obj2 + 0x6C) = *(f32 *)(obj + 0xA8);
        *(f32 *)(obj2 + 0x70) = *(f32 *)(obj + 0xAC);
        *(f32 *)(obj2 + 0x1A8) = -179.2f;
        *(f32 *)(obj2 + 0x1AC) = -179.2f;
        *(f32 *)(obj2 + 0x1B0) = -179.2f;
        *(f32 *)(obj2 + 0x1B4) = 179.2f;
        *(f32 *)(obj2 + 0x1B8) = 179.2f;
        *(f32 *)(obj2 + 0x1BC) = 179.2f;
        *(s32 *)(obj2 + 0x194) = 4;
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
        *(void **)(obj + 0x90) = &D_80120AD8;
        *(void **)(obj + 0x98) = &D_80120A90;
    }
}
