#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80235394 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032934 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceSetParamForHandle in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void func_80038FC4(void);
extern void func_8003900C(void);
extern s32 func_800458A8(s32);
extern void func_80042970(u8, u8, u8, u8);
extern u8 D_80060E50;
extern s32 D_8011BF28, D_8011BF3C, D_8011BF78;
extern u8 D_8011BF63, D_8011BF6D;

s32 func_800496B4(s32 arg0, s32 arg1) {
    register s32 index;
    s32 offset, handle, result, end, parameter;
    handle = arg0;
    result = -1;
    parameter = arg1;
    if (D_80060E50 != 0) {
        func_80038FC4();
        handle = func_800458A8(handle);
        if (handle == result) goto unlock;
        end = -1;
again:        {
            index = handle & 0xFF;
            offset = index * 0x1A0;
            if (*(s32 *)((s8 *)&D_8011BF78 + offset) != handle) goto unlock;
            if (*(s32 *)((s8 *)&D_8011BF3C + offset) & 2) {
                do { func_80042970(0x5B, index, *(&D_8011BF6D + offset), parameter); } while (0);
            } else {
                func_80042970(0x5B, index, *(&D_8011BF63 + index * 0x1A0), parameter);
            }
            handle = *(s32 *)((s8 *)&D_8011BF28 + index * 0x1A0);
            result = 0;
            if (handle != end) goto again;
        }
unlock:
        func_8003900C();
    }
    return result;
}

