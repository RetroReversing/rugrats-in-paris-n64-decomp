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

M2C_UNK heapFree(s32);                         /* extern */
M2C_UNK heapReleaseBlock(M2C_UNK *);                   /* extern */
extern M2C_UNK *gSpriteList;

/* Frees a sprite: releases its data block and any extra block, unlinks it from gSpriteList, and frees its node. Returns 1 if the sprite was found in the list. */ s32 func_80021C0C(void *sprite) {
    M2C_UNK *extraBlock;
    M2C_UNK *node;
    M2C_UNK *link;
    s32 dataBlock;

    if (sprite != NULL) {
        dataBlock = M2C_FIELD(sprite, s32 *, 0x10C);
        if (dataBlock != 0) {
            heapFree(dataBlock);
        }
        link = &gSpriteList; do { } while (0);
        if (*link != NULL) {
loop_4:
            node = *link;
            if (sprite == node) {
            extraBlock = M2C_FIELD(node, M2C_UNK **, 4);
            if (extraBlock != NULL) {
                heapReleaseBlock(extraBlock);
            }
            *link = M2C_FIELD(node, M2C_UNK **, 0);
            heapReleaseBlock(node);
            return 1;
        }
            else {
                link = node;
                if (M2C_FIELD(link, M2C_UNK **, 0) == NULL) {
                    goto block_11;
                }
                goto loop_4;
            }}
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 0;
    }
block_11:
    return 0;
}

