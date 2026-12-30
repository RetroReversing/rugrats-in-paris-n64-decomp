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

extern void *gCallbackSlotList;

/* Walks gCallbackSlotList for a node whose id byte (+0xC) matches the low 8 bits of id; returns its payload at +4, or NULL. */ void *func_80025E84(s32 id) {
    void *result;
    void *node;

    node = gCallbackSlotList;
    result = NULL;
    if (node != NULL)
    {
for (;;)
{
        if (M2C_FIELD(node, u8 *, 0xC) == (id & 0xFF))
        {
          void *payload;
          payload = node + 4;
          result = payload;
        }
        else
        {
            node = M2C_FIELD(node, M2C_UNK **, 0);
            if (node != NULL)
            {
                continue;
            }
            result = NULL;
        }
break;
}
    }
    return result;
}

