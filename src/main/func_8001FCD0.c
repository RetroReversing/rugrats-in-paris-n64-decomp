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

s32 allocChunkData(s32); /* matched callee */
extern s32 gScriptNodeList;

/* Allocates a 0x250-byte effect object of the given kind, initialises its fields and pushes it onto the front of gScriptNodeList; returns NULL if the allocation fails. */ s32 func_8001FCD0(s16 kind) {
    s32 effect;
    f32 zero;
    s32 prevHead;

    effect = allocChunkData(0x250);
    if (effect != 0) {
    prevHead = gScriptNodeList;
    M2C_FIELD(effect, s32 *, 0xAC) = 0;
    zero = M2C_FIELD(effect, f32 *, 0xAC);
    M2C_FIELD(effect, s32 *, 0x10C) = 0x80808080;
    M2C_FIELD(effect, s32 *, 0x110) = 0x80808080;
    M2C_FIELD(effect, s32 *, 0x114) = 0x80808080;
    M2C_FIELD(effect, s32 *, 0x118) = 0x80808080;
    M2C_FIELD(effect, s32 *, 0x120) = -1;
    M2C_FIELD(effect, s16 *, 0x124) = 0x300;
    M2C_FIELD(effect, s32 *, 4) = (s32) (effect + 0x130);
    gScriptNodeList = effect;
    M2C_FIELD(effect, s16 *, 0x126) = kind;
    M2C_FIELD(effect, s32 *, 0x11C) = 0;
    M2C_FIELD(effect, s32 *, 0xA4) = 0;
    M2C_FIELD(effect, s32 *, 0xA8) = 0;
    M2C_FIELD(effect, s32 *, 0xA0) = 0;
    M2C_FIELD(effect, s16 *, 0x128) = 0;
    M2C_FIELD(effect, s16 *, 0x12A) = 0;
    M2C_FIELD(effect, s32 *, 0x90) = 0;
    M2C_FIELD(effect, s32 *, 0x94) = 0;
    M2C_FIELD(effect, s32 *, 0x98) = 0;
    *(s32 *)effect = prevHead;
    M2C_FIELD(effect, f32 *, 0xFC) = zero;
    M2C_FIELD(effect, f32 *, 0xF8) = zero;
    M2C_FIELD(effect, f32 *, 0xF4) = zero;
    M2C_FIELD(effect, f32 *, 0x108) = zero;
    M2C_FIELD(effect, f32 *, 0x104) = zero;
    M2C_FIELD(effect, f32 *, 0x100) = zero;
    M2C_FIELD(effect, f32 *, 0xF0) = zero;
    M2C_FIELD(effect, f32 *, 0xEC) = zero;
    M2C_FIELD(effect, f32 *, 0xE8) = zero;
    M2C_FIELD(effect, f32 *, 0xE0) = 1.0f;
    M2C_FIELD(effect, f32 *, 0xE4) = 1.0f;
    M2C_FIELD(effect, s32 *, 8) = (s32) (effect + 0x1C0);
    return effect;
    }
    return 0;
}

