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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Links count 12-byte nodes starting at head: each node's first word points at the next node, and the last node's first word is NULL. */
void func_80026CA8(s32 *head, s32 count) {
    char *node;
    s32 nextOffset;
    u32 i;
    u32 last;

    last = count - 1;
    i = 0;
    if (i < last) {
        node = (char *)head;
        nextOffset = 0xC;
        do {
            *(void **)node = (s8 *)head + nextOffset;
            node += 0xC;
            i += 1;
            nextOffset += 0xC;
        } while (i < last);
    }
    M2C_FIELD((count * 0xC) + (s8 *)head, s32 *, -0xC) = 0;
}

