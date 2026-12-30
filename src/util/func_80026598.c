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

/* Removes entry from the chain whose first link is head; returns 1 if it was found and unlinked, 0 otherwise. */
s32 func_80026598(void **head, void *entry) {
    void **link;
    void *node;

    link = head;
    if (*link != NULL) {
loop_1:
        node = *link;
        if (node == entry) {
            *link = *(void **)node;
            return 1;
        } else {
            link = (void **)node;
            if (*link == NULL) {
                return 0;
            }
            goto loop_1;
        }
    }
    return 0;
}

