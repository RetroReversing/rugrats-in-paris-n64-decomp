#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80243DE4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F624 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800994B4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800390A0();
s32 func_80039480();
s32 func_8004565C();
s32 func_80045A04();
s32 allocVoiceSlot();
extern char D_8011BF18[];
extern char D_8011BF64[];
extern char D_8011BF78[];
extern char D_8011BFD5[];

s32 func_800463A4(s32 arg0) {
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0;
    void *temp_s2;

    temp_s3 = arg0 & 0xFF;
    temp_v0 = allocVoiceSlot(temp_s3, 0xFF, 0xFFFF, 1);
    if (temp_v0 != -1) {{ s32 __repair_value; __repair_value = temp_v0 * 0x1A0; temp_s1 = __repair_value; }
        temp_s2 = temp_s1 + D_8011BF18;
        *(D_8011BFD5 + temp_s1) = 1;
        *(D_8011BF64 + temp_s1) = 1;
        func_8004565C(temp_s2);
        *(s32 *)(D_8011BF78 + temp_s1) = temp_v0 | ~0xFF;
        if (func_800390A0(temp_v0) & 0xFF) {
            func_80039480(temp_v0);
        }
        *(s32 *)(D_8011BF18 + temp_s1) = 0;
        func_80045A04(temp_s2, temp_s3);
    }
    return temp_v0;
}

