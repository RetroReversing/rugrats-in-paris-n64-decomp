#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023B2B4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038854 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E594 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 func_800458A8(u32);
extern s32 func_80042970(s32, s32, u8, s32);
extern s32 D_8011BF28, D_8011BF3C, D_8011BF78;
extern u8 D_8011BF63, D_8011BF6D;
s32 func_8003B484(u32 arg0, s32 arg1) {
    s32 index, offset, handle, result, ret, end;
    result = -1;
    handle = func_800458A8(arg0);
    if (handle == result) goto done;
    end = -1;
    {
again:
        index = handle & 0xff;
        offset = index * 0x1a0;
        if (*(s32 *)((s8 *)&D_8011BF78 + offset) != handle) goto done;
        {
            if (*(s32 *)((s8 *)&D_8011BF3C + offset) & 2) {
                func_80042970(0x83, index, *(&D_8011BF6D + offset), arg1 & 0xff);
            } else {
                func_80042970(0x83, index, *(&D_8011BF63 + (handle & 0xff) * 0x1a0), arg1 & 0xff);
            }
            handle = *(s32 *)((s8 *)&D_8011BF28 + index * 0x1a0);
            result = 0;
            if (handle != end) goto again;
        }
    }
done:
    return result;
}
