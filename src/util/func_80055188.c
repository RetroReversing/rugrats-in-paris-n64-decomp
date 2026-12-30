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

M2C_UNK beginTextBuffer(M2C_UNK);
s32 formatToBuffer(M2C_UNK *, s32, s32 *);
extern s32 gTextBufRemaining;
extern s32 gTextBufMode;
extern M2C_UNK *gTextBufCursor;
extern M2C_UNK *gTextBufStaged;

/* Formats fmt and its variadic arguments into a 128-byte stack buffer, then starts the text buffer on that string. Returns the formatter's result. */
s32 func_80055188(s32 fmt, ...) {
    char *__repair_ap;
    char stagingBuf[0x80];
    s32 result;

    gTextBufRemaining = 0x80;
    gTextBufMode = 1;
    gTextBufStaged = stagingBuf;
    gTextBufCursor = stagingBuf;
    __repair_ap = (char *) __builtin_next_arg(fmt);
    result = formatToBuffer(stagingBuf, fmt, __repair_ap);
    beginTextBuffer(0);
    return result;
}
