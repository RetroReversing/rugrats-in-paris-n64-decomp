#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to resetAudioResourceTables in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E7B4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098644 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_800396A0();
extern s32 D_80078D0C;
extern s32 D_80078D70;
extern s32 D_8007CD74;
extern s32 D_8007D578;
extern s32 D_8007E17C;
extern char D_8007E180[];
extern char D_8007E182[];
extern s32 D_80082980;

void func_80045534(void) {
    s32 var_v1;

    var_v1 = 0;
    D_80078D0C = 0;
    D_80078D70 = 0;
    D_8007CD74 = 0;
    D_8007D578 = 0;
    D_80082980 = 0;
    D_8007E17C = 0;
    do {
        *(s16 *)(D_8007E180 + var_v1) = 0;
        *(s16 *)(D_8007E182 + var_v1) = 0;
        var_v1 += 4;
    } while (var_v1 < 0x800);
    func_800396A0();
}

