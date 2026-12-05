#include "common_local_source_1129576400451.h"

s8 * func_8000D6D4(s8 *, s32, s32);
void func_8000E0FC(s32, s32, s32, s32, u16, u16);
void func_80021CB4(s32);
typedef struct { s8 *f0; s32 f4; s32 f8; s32 fC; } S880C;
extern S880C D_8005880C;
extern u16 D_80127DD6;

void func_80113154(void) {
    S880C *p = &D_8005880C;
    func_80021CB4(0x4100);
    func_8000D6D4(p->f0, D_80127DD6, 0);
    p->f8 = 0x122;
    p->fC = 0xC0;
    func_8000E0FC((s32)p, 0, 4, 0x4100, 0U, 1U);
}
