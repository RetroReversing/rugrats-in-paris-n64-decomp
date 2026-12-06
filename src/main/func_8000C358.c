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

f32 vec3Magnitude(f32 *);                           /* extern */
f64 func_800536D0(f64, f64);                        /* extern */
extern void *gWobbleObj;

/* Turns a stick input (stickX, stickY) into a steering length and heading, relative to the object's own heading when useHeading is set; headings are wrapped into [-pi, pi]. */
void func_8000C358(void *obj, f32 stickX, f32 stickY, f32 *outLength, f32 *outAngle, u8 useHeading) {
    f32 stickVec[3];
    f32 stickLength;
    f32 targetAngleRaw;
    f32 stickAngle;
    f32 headingDelta;
    f32 resultAngle;
    f32 targetAngleWrap;

    stickAngle = (f32) func_800536D0((f64) -stickX, (f64) stickY);
    if (stickAngle > 3.1415925f) {
        do {
            do { do { stickAngle -= 6.283185f; } while (0); } while (0);
        } while (stickAngle > 3.1415925f);
    }
    if (stickAngle <= -3.1415925f) {
        do {
            stickAngle += 6.283185f;
        } while (stickAngle <= -3.1415925f);
    }
    stickVec[0] = stickX;
    stickVec[1] = stickY;
    stickVec[2] = 0;
    stickLength = vec3Magnitude(stickVec);
    targetAngleRaw = (f32) func_800536D0((f64) (M2C_FIELD(obj, f32 *, 0x68) - M2C_FIELD(gWobbleObj, f32 *, 0)), (f64) (M2C_FIELD(obj, f32 *, 0x70) - M2C_FIELD(gWobbleObj, f32 *, 8)));
    if (useHeading != 0) {
        headingDelta = M2C_FIELD(obj, f32 *, 0x78) - targetAngleRaw;
        if (headingDelta > 3.1415925f) {
            do {
                headingDelta -= 6.283185f;
            } while (headingDelta > 3.1415925f);
        }
        if (headingDelta <= -3.1415925f) {
            do {
                headingDelta += 6.283185f;
            } while (headingDelta <= -3.1415925f);
        }
        resultAngle = stickAngle - headingDelta;
        if (resultAngle > 3.1415925f) {
            do {
                resultAngle -= 6.283185f;
            } while (resultAngle > 3.1415925f);
        }
        if (resultAngle <= -3.1415925f) {
            do {
                resultAngle += 6.283185f;
            } while (resultAngle <= -3.1415925f);
            *outAngle = resultAngle;
        } else {
            goto block_33;
        }
    } else {
        targetAngleWrap = targetAngleRaw;
        if (targetAngleWrap > 3.1415925f) {
            do {
                do { do { targetAngleWrap -= 6.283185f; } while (0); } while (0);
            } while (targetAngleWrap > 3.1415925f);
        }
        if (targetAngleWrap <= -3.1415925f) {
            do {
                targetAngleWrap += 6.283185f;
            } while (targetAngleWrap <= -3.1415925f);
        }
        resultAngle = stickAngle + targetAngleWrap;
        if (resultAngle > 3.1415925f) {
            do {
                resultAngle -= 6.283185f;
            } while (resultAngle > 3.1415925f);
        }
        if (resultAngle <= -3.1415925f) {
            do {
                resultAngle += 6.283185f;
            } while (resultAngle <= -3.1415925f);
        }
block_33:
        *outAngle = resultAngle;
    }
    *outLength = stickLength;
}
