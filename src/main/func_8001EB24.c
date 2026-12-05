#include "common_local_source_1129576399376.h"

typedef void (*Fn1EB24)(void *, s32 **, f32);
extern Fn1EB24 D_800585E0[];
s32 func_8001EB24(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    Fn1EB24 fn = D_800585E0[*(u16 *)p];
    f32 f;
    *arg1 = p + 1;
    f = *(f32 *)(*arg1);
    *arg1 = p + 2;
    fn(arg0, arg1, f);
    return 0;
}
