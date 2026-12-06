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

/* Wraps this sprite's X and Y position when they leave their range, flags it, and copies its position to the sprite linked at offset 0x10C with a 10-unit offset. */ void func_80015804(void *arg0) {
    f32 posX;
    f32 posY;
    void *linked;
    s32 savedLinkField;

    posX = M2C_FIELD(arg0, f32 *, 0x118);
    if (posX > 360.0f) {
        M2C_FIELD(arg0, f32 *, 0x118) = -40.0f;
    } else if (posX < -40.0f) {
        M2C_FIELD(arg0, f32 *, 0x118) = 360.0f;
    }
    posY = M2C_FIELD(arg0, f32 *, 0x11C);
    if (posY > 280.0f) {
        M2C_FIELD(arg0, f32 *, 0x11C) = -40.0f;
    } else if (posY < -40.0f) {
        M2C_FIELD(arg0, f32 *, 0x11C) = 360.0f;
    }
    M2C_FIELD(arg0, u16 *, 0x158) = (u16) (M2C_FIELD(arg0, u16 *, 0x158) | 0x300);
    linked = M2C_FIELD(arg0, M2C_UNK **, 0x10C);
    M2C_FIELD(linked, f32 *, 0x124) = (f32) M2C_FIELD(arg0, f32 *, 0x124);
    M2C_FIELD(linked, f32 *, 0x128) = (f32) M2C_FIELD(arg0, f32 *, 0x128);
    M2C_FIELD(linked, f32 *, 0x118) = (f32) (M2C_FIELD(arg0, f32 *, 0x118) + 10.0f);
    M2C_FIELD(linked, f32 *, 0x11C) = (f32) (M2C_FIELD(arg0, f32 *, 0x11C) + 10.0f);
    M2C_FIELD(linked, f32 *, 0x12C) = (f32) M2C_FIELD(arg0, f32 *, 0x12C);
    savedLinkField = (s32) M2C_FIELD(arg0, s32 *, 0x110);
    M2C_FIELD(linked, u16 *, 0x158) = (u16) (M2C_FIELD(linked, u16 *, 0x158) | 0x300);
    M2C_FIELD(linked, s32 *, 0x110) = savedLinkField;
}

