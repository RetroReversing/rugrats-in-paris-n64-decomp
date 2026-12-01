#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_802356F4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032C94 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceSetParam40ForHandle in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void func_80038FC4(void);
extern void func_8003900C(void);
extern s32 func_800458A8(s32);
extern void func_80042970(u8, u8, u8, u8);
extern u8 D_80060E50;
extern s32 D_8011BF28, D_8011BF3C, D_8011BF78;
extern u8 D_8011BF63, D_8011BF6D;

/* Sets parameter 0x40 on every voice in the chain that starts at the resolved handle; returns -1 if none. */
s32 func_80049A14(s32 handle, s32 paramValue) {
    register s32 voiceIndex;
    s32 voiceOffset, voiceHandle, result, endHandle, value;

    voiceHandle = handle;
    result = -1;
    value = paramValue;
    if (D_80060E50 != 0) {
        func_80038FC4();
        voiceHandle = func_800458A8(voiceHandle);
        if (voiceHandle == result) goto unlock;
        endHandle = -1;
again:        {
            voiceIndex = voiceHandle & 0xFF;
            voiceOffset = voiceIndex * 0x1A0;
            if (*(s32 *)((s8 *)&D_8011BF78 + voiceOffset) != voiceHandle) goto unlock;
            if (*(s32 *)((s8 *)&D_8011BF3C + voiceOffset) & 2) {
                do { func_80042970(64, voiceIndex, *(&D_8011BF6D + voiceOffset), value); } while (0);
            } else {
                func_80042970(64, voiceIndex, *(&D_8011BF63 + voiceIndex * 0x1A0), value);
            }
            voiceHandle = *(s32 *)((s8 *)&D_8011BF28 + voiceIndex * 0x1A0);
            result = 0;
            if (voiceHandle != endHandle) goto again;
        }
unlock:
        func_8003900C();
    }
    return result;
}
