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

/* Links node into the intrusive list rooted at head, using the first word of each node as its link.
 * mode bit 0 pushes node at the front (or onto the chain at node), bit 1 appends it at the tail,
 * and bit 2 walks to the end of node's own chain. Sets *outFailed when neither bit 0 nor 1 is set. */
s32 func_80026140(M2C_UNK *head, M2C_UNK *node, s32 mode, s32 *outFailed) {
    M2C_UNK *cursor;
    s32 pushFront;

    pushFront = mode & 1;
    if (pushFront) {
        if (mode & 4) {
            cursor = node;
            if (*node != NULL) {
                do {
                    cursor = *cursor;
                } while (*cursor != NULL);
            }
            *cursor = *head;
        } else {
            *node = *head;
        }
        *head = node;
        return 1;
    }
    cursor = head;
    if (mode & 2) {
        if (*cursor != NULL) {
            do {
                cursor = *cursor;
            } while (*cursor != NULL);
        }
        if ((mode & 4) == 0) {
            *node = NULL;
        }
        *cursor = node;
        return 1;
    }
    *outFailed = 1;
    return 0;
}
