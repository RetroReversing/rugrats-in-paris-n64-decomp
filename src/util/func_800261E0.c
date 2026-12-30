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

/* Takes a node off the front (flag 1) or back (flag 2) of a singly linked list, returning 1 on success; otherwise sets badFlagsOut and returns 0. */ s32 func_800261E0(M2C_UNK *listHead, s32 takeFlags, M2C_UNK **outNode, s32 *badFlagsOut) {
    M2C_UNK *head;
    M2C_UNK *first;
    M2C_UNK *prev;
    M2C_UNK *node;

    prev = listHead;
    if (takeFlags & 1) {
        *outNode = *prev;
        first = *prev;
        if (first != NULL) {
            *prev = *first;
            return 1;
        }
        goto block_11;
    }
    if (takeFlags & 2) {
        head = *prev;
        if (head == NULL) {
            *outNode = NULL;
            goto block_11;
        }
        else {
        node = head;
        if (*node != NULL) {
            do {
                prev = node;
                node = *node;
            } while (*node != NULL);
        }
        *prev = NULL;
        *outNode = node;
        return 1;
    }}
    *badFlagsOut = 1;
block_11:
    return 0;
}

