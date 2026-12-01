#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023B778 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038D18 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EA58 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 func_800458A8(void);
extern u8 D_80060E50;
extern s32 D_8011BF28;
extern s32 D_8011BF3C;
extern s32 D_8011BF78;
s32 func_8003B948(void) {
    s32 key, found;
    u32 offset;
    found = -1;
    if (D_80060E50 != 0) {
        key = func_800458A8();
        if (key != -1) {
            do {
                { u32 index = (u8)key; offset = (index * 13) << 5; }
                if (*(s32 *)((u8 *)&D_8011BF78 + offset) == key) {
                    found = 0;
                    *(s32 *)((u8 *)&D_8011BF3C + offset) |= 8;
                }
                key = *(s32 *)((u8 *)&D_8011BF28 + offset);
            } while (key != -1);
        }
    }
    return found;
}
