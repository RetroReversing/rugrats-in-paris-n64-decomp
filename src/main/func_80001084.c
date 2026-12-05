#include "common_local_source_1129576398894.h"

typedef s32 (*Fn1084)(void *, s32 **, f32);
s32 func_80001084(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    s32 idx = *p;
    f32 f;
    *arg1 = p + 1;
    f = *(f32 *)(*arg1);
    *arg1 = p + 2;
    return (*(Fn1084 **)((u8 *)arg0 + 0x14))[idx](arg0, arg1, f);
}
