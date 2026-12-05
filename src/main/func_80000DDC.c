#include "common_local_source_1129576398868.h"

typedef s32 (*Fn)(void *, s32 **);
s32 func_80000DDC(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    s32 idx = *p;
    *arg1 = p + 1;
    return (*(Fn **)((u8 *)arg0 + 0x14))[idx](arg0, arg1);
}
