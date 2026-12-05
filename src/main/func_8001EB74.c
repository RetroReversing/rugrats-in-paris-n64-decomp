#include "common_local_source_1129576399377.h"

typedef void (*Fn1EB74)(void *, s32 **, f32, f32);
extern Fn1EB74 D_800585E0[];
s32 func_8001EB74(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    Fn1EB74 fn = D_800585E0[*(u16 *)p];
    f32 f1, f2;
    *arg1 = p + 1;
    f1 = *(f32 *)(*arg1);
    *arg1 = p + 2;
    f2 = *(f32 *)(*arg1);
    *arg1 = p + 3;
    fn(arg0, arg1, f1, f2);
    return 0;
}
