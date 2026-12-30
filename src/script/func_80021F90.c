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

extern void *gSpriteList;

/* Calls callback on every sprite in gSpriteList whose id matches objectId, then sets flag 0x300 on it. */
void func_80021F90(s32 objectId, M2C_UNK (*callback)(void *)) {
    void *obj;
    u16 spriteId;

    obj = gSpriteList;
    if (obj != NULL) {
        do {
            spriteId = M2C_FIELD(obj, u16 *, 0x15A);
            if (spriteId == (objectId & 0xFFFF)) {
                void *match;
                do { match = obj; } while (0);
                obj = M2C_FIELD(obj, M2C_UNK **, 0);
                callback(match);
                M2C_FIELD(match, u16 *, 0x158) = (u16) (M2C_FIELD(match, u16 *, 0x158) | 0x300);
            } else {
                obj = M2C_FIELD(obj, M2C_UNK **, 0);
            }
        } while (obj != NULL);
    }
}

