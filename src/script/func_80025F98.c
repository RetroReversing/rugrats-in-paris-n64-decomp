#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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

s32 updateNode(s32 *);                   /* extern */

/* Updates each node in a sibling list (next pointer at offset 0), skipping nodes whose flags at offset 0xC have bit 0 set. */ s32 func_80025F98(s32 *firstNode) {
    s32 *current;
    s32 *node;

    node = firstNode;
    if (node != NULL) {
        do {
current = node;
            node = *node;
            if (!((*(s32 *)((s8 *)current + 0xC)) & 1)) {
                updateNode(current);
            }
        } while (node != NULL);
    }
    return 1;
}

