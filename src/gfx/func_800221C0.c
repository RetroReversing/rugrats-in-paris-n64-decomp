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

extern u16 gMenuFlags;
extern M2C_UNK *gSpriteList;

/* Sorts gSpriteList in place by the u16 key at 0x15C (highest first), then sets gMenuFlags bit 0. Skipped when the list is empty or gMenuFlags bits 0-1 are set. */ void func_800221C0(void) {
    M2C_UNK *other;
    M2C_UNK *cur;
    M2C_UNK *prev;
    M2C_UNK *link;

    if ((gSpriteList != NULL) && !(gMenuFlags & 3)) {
        link = &gSpriteList;
        cur = *link;
        if (cur != NULL) {
            do {
                other = *cur;
                prev = cur;
                if (other != NULL) {
                    do {
                        if ((u16) M2C_FIELD(cur, u16 *, 0x15C) < (u16) M2C_FIELD(other, u16 *, 0x15C)) {
                            *link = other;
                            *prev = M2C_FIELD(other, M2C_UNK **, 0);
                            M2C_FIELD(other, M2C_UNK **, 0) = cur;
                            cur = other;
                            other = *prev;
                        } else {
                            prev = other;
                            other = M2C_FIELD(other, M2C_UNK **, 0);
                        }
                    } while (other != NULL);
                }
                link = cur;
                cur = *cur;
            } while (cur != NULL);
        }
        do {

        } while (cur != NULL);
        gMenuFlags |= 1;
    }
}

