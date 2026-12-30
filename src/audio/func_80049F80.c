#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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
extern M2C_UNK gAudioConfigCopy;

typedef struct { s32 w[8]; } __repair_words8;
/* Copies the 32-byte audio config block at config into gAudioConfigCopy. */
void func_80049F80(void *config) {
    M2C_UNK *__base_D_80100164;
    __base_D_80100164 = &gAudioConfigCopy;
    M2C_FIELD(__base_D_80100164, __repair_words8 *, 0x0) = *(__repair_words8 *) ((s8 *) config + 0x0);
}
