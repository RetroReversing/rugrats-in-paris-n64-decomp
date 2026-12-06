#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
f32 getItemHeight(void *, f32 *);

f32 func_8000D940(s32 arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4) {
    f32 sp10;
    f32 temp_fs2;
    f32 var_fs0;
    f32 var_fs1;
    u32 var_s0;
    void *temp_a0;
    void *temp_v1;
    s32 flags;

    temp_v1 = (void *)(((arg1 + (arg3 * arg2)) * 4) + arg0);
    flags = *(s32 *)((s8 *)temp_v1 + 4);
    do {
        var_fs1 = 0.0f;
        var_fs0 = 0.0f;
    } while (0);
    if (!(flags & 0x20)) {
        return (f32) *(s32 *)((s8 *)temp_v1 + 0xC);
    }
    temp_fs2 = (f32) *(s32 *)((s8 *)((arg1 * 4) + arg0) + 0xC);
    for (var_s0 = 0; var_s0 < arg4; var_s0++) {
        if (var_s0 == arg3) {
            var_fs1 = var_fs0;
        }
        temp_a0 = (void *)(((arg1 * 4) + arg0) + ((var_s0 * arg2) * 4));
        if (*(s32 *)((s8 *)temp_a0 + 4) & 0x20) {
            var_fs0 += getItemHeight(temp_a0, &sp10);
            var_fs0 += sp10;
        }
    }
    var_fs0 -= sp10;
    return (temp_fs2 - (var_fs0 / 2.0f)) + var_fs1;
}

