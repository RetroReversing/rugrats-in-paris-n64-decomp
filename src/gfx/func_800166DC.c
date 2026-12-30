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

M2C_UNK updateSpriteFall();                            /* extern */
extern f32 gBackdropDepth;

typedef struct {
    char pad0[0x108];
    s32 m108;
    char pad10C[0x14];
    f32 m120;
    char pad124[0x34];
    u16 m158;
} Rec_func_800166DC_arg0;

/* Runs the sprite fall step, flags the sprite, and clears its counter once it reaches the backdrop depth. */ void func_800166DC(void *sprite) {
    updateSpriteFall();
    (((Rec_func_800166DC_arg0 *) sprite)->m158) = (u16) ((((Rec_func_800166DC_arg0 *) sprite)->m158) | 0x300);
    if ((((Rec_func_800166DC_arg0 *) sprite)->m120) == gBackdropDepth) {
        (((Rec_func_800166DC_arg0 *) sprite)->m108) = 0;
    }
}

