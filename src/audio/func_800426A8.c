#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80241A38 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BD78 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800957B8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

u32 getVoiceRateEntry(M2C_UNK);                         /* extern */

/* Scales a 16.16 sample length in place by the voice's rate entry, times 1000, then shifts down by 5. */
void func_800426A8(u32 *length, M2C_UNK voice) {
    *length = (u32) (((u32) (*length << 0x10) / getVoiceRateEntry(voice)) * 0x3E8) >> 5;
}

