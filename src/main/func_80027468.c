#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK reportFatalDebugMessage(M2C_UNK *, s32);              /* extern */

/* Checks a heap block's guard words: the header must still read 0xDEADDEAD and the footer must match it, else reports MEMORY OVERRUN and halts. */
void func_80027468(void *block) {
char *__repair_addr;

    s32 *header;
    s32 headerWord;

    header = M2C_FIELD(block, s32 **, 4);
    headerWord = *header;
    if ((headerWord != 0xDEADDEAD) || (M2C_FIELD((__repair_addr = (char *)(((s8 *)header + M2C_FIELD(block, s32 *, 8)))), s32 *, -4) != headerWord)) {
        reportFatalDebugMessage("MEMORY OVERRUN", headerWord);
loop_3:
        goto loop_3;
    }
}

