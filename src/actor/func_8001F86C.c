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

M2C_UNK updateBoneWorldMtx(s32, void *, M2C_UNK *);      /* extern */
M2C_UNK setIdentityMtx(M2C_UNK *);                   /* extern */
M2C_UNK quatToMatrix(M2C_UNK *, void *);           /* extern */
M2C_UNK quatLerpShortPath(void *, void *, f32, M2C_UNK *); /* extern */

/* Advances an animation blend: steps the frame counter and, for each bone, blends its transform between the two bracketing keyframes. */
s32 func_8001F86C(void *anim) {
    void *blendOut;
    f32 identityPose[8];
    struct { s32 pad; char b[0x10]; f32 v[3]; } blended;
    char outBuf[0x50];
    M2C_UNK *targetKey;
    f32 t;
    f32 oneMinusT;
    s32 searchIdx;
    s32 boneIdx;
    s32 boneOffset;
    u16 *matchKey;
    s32 result;
    s32 count;
    s32 keyCount;
    s32 frame;
    void *poseData;
    void *boneA;
    void *bone;
    void *frameData;
    void *cursor;

    frameData = M2C_FIELD(anim, M2C_UNK **, 0x10);
    result = 0;
    if (frameData != NULL)
    {
        s32 n;
        setIdentityMtx(outBuf);
        identityPose[1] = 0;
        identityPose[2] = 0;
        identityPose[3] = 0;
        identityPose[5] = 0;
        identityPose[6] = 0;
        identityPose[7] = 0;
        identityPose[4] = 1.0f;
        poseData = M2C_FIELD(anim, M2C_UNK **, 8);
        frame = M2C_FIELD(anim, u16 *, 4) + 1;
        M2C_FIELD(anim, u16 *, 4) = frame;
        if ((s16) frame == M2C_FIELD(anim, u16 *, 2))
        {
            M2C_FIELD(anim, u16 *, 0) = (u16) (M2C_FIELD(anim, u16 *, 0) & 0xFFFD);
        }
        /*__repair_loop_weight*/do {do {do { boneIdx = 0; } while (0);} while (0);} while (0);
        count = (s32) M2C_FIELD(poseData, u16 *, 2);
        if (count > 0)
        {
            blendOut = blended.b;
            boneOffset = 0x14;
            do
            {
                searchIdx = 0;
                matchKey = NULL;
                keyCount = M2C_FIELD(frameData, u16 *, 2);
                bone = anim + boneOffset;
                boneA = bone + 4;
                if ((s32) keyCount > 0)
                { s32 n2 = keyCount;

                    cursor = frameData;
loop_7:
                    matchKey = M2C_FIELD(cursor, u16 **, 4);
                    if (*matchKey != boneIdx)
                    {
                        matchKey = NULL;
                        searchIdx += 1;
                        cursor += 4;
                        if (searchIdx < n2)
                        {
                            goto loop_7;
                        }
                    }
                }
                if (matchKey == NULL)
                {
                    targetKey = identityPose;
                }
                else
                {
                    targetKey = matchKey + 2;
                }
                t = (f32) (s16) M2C_FIELD(anim, u16 *, 4) / (f32) (M2C_FIELD(anim, u16 *, 2) + 1);
                oneMinusT = 1.0f - t;
                quatLerpShortPath(boneA + 4, targetKey + 1, t, blendOut);
                blended.v[0] = (M2C_FIELD(boneA, f32 *, 0x14) * oneMinusT) + (M2C_FIELD(targetKey, f32 *, 0x14) * t);
                blended.v[1] = (M2C_FIELD(boneA, f32 *, 0x18) * oneMinusT) + (M2C_FIELD(targetKey, f32 *, 0x18) * t);
                blended.v[2] = (M2C_FIELD(boneA, f32 *, 0x1C) * oneMinusT) + (M2C_FIELD(targetKey, f32 *, 0x1C) * t);
                quatToMatrix(blendOut, bone + 0x24);
                M2C_FIELD(bone, f32 *, 0x54) = blended.v[0];
                M2C_FIELD(bone, f32 *, 0x58) = blended.v[1];
                M2C_FIELD(bone, f32 *, 0x5C) = blended.v[2];
                /*__repair_update_run*/__repair_rows: { boneIdx += 1;
                boneOffset += 0xA4; }
if (0) goto __repair_rows;
            } while (boneIdx < (s32) M2C_FIELD(poseData, u16 *, 2));
        }
        updateBoneWorldMtx(M2C_FIELD(poseData, s32 *, 4), anim + 0x14, outBuf);
        result = 1;
    }
    return result;
}

