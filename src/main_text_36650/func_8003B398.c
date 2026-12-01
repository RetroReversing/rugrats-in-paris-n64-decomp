#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023B1C8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038768 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E4A8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 func_800458A8(u32);
extern void func_80042970(u8, u8, u8, u8);
extern s32 D_8011BF28, D_8011BF3C, D_8011BF78;
extern u8 D_8011BF63, D_8011BF6D;

s32 func_8003B398(u32 key, s32 value)
{
    s32 index, offset, handle, result, end;
    result = -1;
    handle = func_800458A8(key);
    if (handle == result) goto done;
    end = -1;
again:
    index = handle & 0xff;
    offset = index * 0x1a0;
    if (*(s32 *)((s8 *)&D_8011BF78 + offset) != handle) goto done;
    if (*(s32 *)((s8 *)&D_8011BF3C + offset) & 2) {
        func_80042970(10, index, *(&D_8011BF6D + offset), value & 0xff);
    } else {
        func_80042970(10, index, *(&D_8011BF63 + index * 0x1a0), value & 0xff);
    }
    handle = *(s32 *)((s8 *)&D_8011BF28 + index * 0x1a0);
    result = 0;
    if (handle != end) goto again;
done:
    return result;
}
