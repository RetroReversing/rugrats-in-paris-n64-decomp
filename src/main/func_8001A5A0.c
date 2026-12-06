#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void wrapAngle();
f32 vec3Length();
s32 vec3Normalize();
f64 func_800536D0(f64, f64);                        /* extern */

/* Updates an object's speed and heading from its velocity vector, clamping speed and per-axis velocity limits. */ void func_8001A5A0(void *obj) {
    f32 dir[3];
    char *comp;
    f32 speed;
    f32 maxComp;
    f32 curSpeed;
    f32 compAbs;
    u32 i;

    speed = vec3Length(obj + 0xA0);
    M2C_FIELD(obj, f32 *, 0x180) = speed;
    if (speed > 0.0f) {
        M2C_FIELD(obj, f32 *, 0x184) = (f32) func_800536D0((f64) M2C_FIELD(obj, f32 *, 0xA0), (f64) M2C_FIELD(obj, f32 *, 0xA8));
        wrapAngle(obj + 0x184);
    } else {
        M2C_FIELD(obj, f32 *, 0x184) = (f32) M2C_FIELD(obj, f32 *, 0x78);
    }
    curSpeed = M2C_FIELD(obj, f32 *, 0x180);
    if (M2C_FIELD(obj, f32 *, 0x178) < curSpeed) {
        vec3Normalize(obj + 0xA0, dir);
        M2C_FIELD(obj, f32 *, 0xA0) = (f32) (dir[0] * M2C_FIELD(obj, f32 *, 0x178));
        M2C_FIELD(obj, f32 *, 0xA4) = (f32) (dir[1] * M2C_FIELD(obj, f32 *, 0x178));
        M2C_FIELD(obj, f32 *, 0xA8) = (f32) (dir[2] * M2C_FIELD(obj, f32 *, 0x178));
        M2C_FIELD(obj, f32 *, 0x180) = (f32) M2C_FIELD(obj, f32 *, 0x178);
        goto block_7;
    }
    comp = obj + 0xAC;
    if (curSpeed < 5.0f) {
        M2C_FIELD(obj, f32 *, 0xA0) = 0.0f;
        M2C_FIELD(obj, f32 *, 0xA4) = 0.0f;
        M2C_FIELD(obj, f32 *, 0xA8) = 0.0f;
        M2C_FIELD(obj, f32 *, 0x180) = 0.0f;
block_7:
        comp = obj + 0xAC;
    }
    i = 0;
    do {
        compAbs = *(f32 *)comp;
        if (compAbs < 0.0f) {
            compAbs = -compAbs;
        }
        maxComp = M2C_FIELD(obj, f32 *, 0x17C);
        if (maxComp < compAbs) {
            compAbs = maxComp;
        } else if (compAbs < 0.0017453291f) {
            compAbs = 0.0f;
        }
        if (*(f32 *)comp < 0.0f) {
            compAbs = -compAbs;
        }
        *(f32 *)comp = compAbs;
        i += 1;
        comp += 4;
    } while (i < 3U);
}

