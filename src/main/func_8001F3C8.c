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

s32 initTrackSet(void *, void *, s32);
s32 updateAnimBlend(void *);
void updateBoneWorldMtx(void *, void *, void *);
void setIdentityMtx(void *);
void quatToMatrix(void *, void *);
void quatLerpShortPath(void *, void *, f32, void *);
void quatSlerp(void *, void *, f32, void *);

/* Advances an animation player one frame, sampling each bone's keyframes (or blending between them) into its pose and rebuilding the bone world matrices. */ s32 func_8001F3C8(void * animPlayer) {
    f32 boneMtx[16];
    f32 blendT;
    f32 blendInv;
    s16 temp_v1;
    s32 interpMode;
    s32 direction;
    s32 temp_v1_2;
    s32 boneIdx;
    u8 *temp_a0;
    u16 temp_a1;
    u16 temp_a2;
    u16 keyFrame;
    u32 keyCount;
    u8 temp_v0;
    u8 *temp_a0_2;
    u8 *boneState;
    u8 *keyTrack;
    u8 *keyA;
    u8 *keyB;

    if (M2C_FIELD(animPlayer, u16 *, 0) & 2) {
        return updateAnimBlend(animPlayer) & 0xFF;
    }
    setIdentityMtx(boneMtx);
    keyTrack = M2C_FIELD(animPlayer, u8 **, 0xC);
    if ((M2C_FIELD(animPlayer, u16 *, 0) & 1) && (M2C_FIELD(animPlayer, s16 *, 6) != -1)) {
        return 1;
    }
    {
        temp_v1 = M2C_FIELD(animPlayer, s16 *, 4);
        temp_a2 = M2C_FIELD(keyTrack, u16 *, 0);
        if (temp_v1 >= (s32) temp_a2) {
            if (M2C_FIELD(animPlayer, u16 *, 0) & 4) {
                initTrackSet(M2C_FIELD(animPlayer, void **, 0xC), animPlayer, 0);
            } else {
                return 0;
            }
        } else if (temp_v1 < 0) {
            if (!(M2C_FIELD(animPlayer, u16 *, 0) & 4)) {
                return 0;
            }
            initTrackSet(M2C_FIELD(animPlayer, void **, 0xC), animPlayer, temp_a2 - 1);
        }
        direction = (M2C_FIELD(animPlayer, u16 *, 0) & 8) ? -1 : 1;
        for (boneIdx = 0; boneIdx < (s32) M2C_FIELD(keyTrack, u16 *, 2); boneIdx++) {
            temp_a0 = M2C_FIELD((boneIdx * 4 + keyTrack), u8 **, 4);
            boneState = (u8 *)animPlayer + ((*(u16 *)temp_a0 * 0xA4) + 0x14);
            temp_a0_2 = temp_a0 + ((M2C_FIELD(boneState, u16 *, 0) << 5) + 4);
            temp_v0 = M2C_FIELD(temp_a0_2, u8 *, 0);
            keyCount = temp_v0 & 0x3F;
            interpMode = temp_v0 & 0xC0;
            if (interpMode == 0x80) {
                M2C_FIELD(boneState, f32 *, 8) = M2C_FIELD(temp_a0_2, f32 *, 4);
                M2C_FIELD(boneState, f32 *, 0xC) = M2C_FIELD(temp_a0_2, f32 *, 8);
                M2C_FIELD(boneState, f32 *, 0x10) = M2C_FIELD(temp_a0_2, f32 *, 0xC);
                M2C_FIELD(boneState, f32 *, 0x14) = M2C_FIELD(temp_a0_2, f32 *, 0x10);
                M2C_FIELD(boneState, f32 *, 0x18) = M2C_FIELD(temp_a0_2, f32 *, 0x14);
                M2C_FIELD(boneState, f32 *, 0x1C) = M2C_FIELD(temp_a0_2, f32 *, 0x18);
                M2C_FIELD(boneState, f32 *, 0x20) = M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                quatToMatrix(boneState + 8, boneState + 0x24);
                M2C_FIELD(boneState, f32 *, 0x54) = M2C_FIELD(boneState, f32 *, 0x18);
                M2C_FIELD(boneState, f32 *, 0x58) = M2C_FIELD(boneState, f32 *, 0x1C);
                M2C_FIELD(boneState, f32 *, 0x5C) = M2C_FIELD(boneState, f32 *, 0x20);
                M2C_FIELD(boneState, u16 *, 2) = 0U;
                M2C_FIELD(boneState, u16 *, 0) += direction;
            } else if (interpMode == 0x40) {
                if (M2C_FIELD(boneState, u16 *, 2) == 0) {
                    M2C_FIELD(boneState, f32 *, 8) = M2C_FIELD(temp_a0_2, f32 *, 4);
                    M2C_FIELD(boneState, f32 *, 0xC) = M2C_FIELD(temp_a0_2, f32 *, 8);
                    M2C_FIELD(boneState, f32 *, 0x10) = M2C_FIELD(temp_a0_2, f32 *, 0xC);
                    M2C_FIELD(boneState, f32 *, 0x14) = M2C_FIELD(temp_a0_2, f32 *, 0x10);
                    M2C_FIELD(boneState, f32 *, 0x18) = M2C_FIELD(temp_a0_2, f32 *, 0x14);
                    M2C_FIELD(boneState, f32 *, 0x1C) = M2C_FIELD(temp_a0_2, f32 *, 0x18);
                    M2C_FIELD(boneState, f32 *, 0x20) = M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                    quatToMatrix(boneState + 8, boneState + 0x24);
                    M2C_FIELD(boneState, f32 *, 0x54) = M2C_FIELD(boneState, f32 *, 0x18);
                    M2C_FIELD(boneState, f32 *, 0x58) = M2C_FIELD(boneState, f32 *, 0x1C);
                    M2C_FIELD(boneState, f32 *, 0x5C) = M2C_FIELD(boneState, f32 *, 0x20);
                }
                M2C_FIELD(boneState, u16 *, 2)++;
                if ((u32) M2C_FIELD(boneState, u16 *, 2) >= keyCount) {
                    M2C_FIELD(boneState, u16 *, 2) = 0U;
                    M2C_FIELD(boneState, u16 *, 0) += direction;
                }
            } else if ((interpMode == 0) || (interpMode == 0xC0)) {
                if (M2C_FIELD(animPlayer, u16 *, 0) & 8) {
                    if (M2C_FIELD(boneState, u16 *, 2) == ((u8) keyCount - 1)) {
                        M2C_FIELD(boneState, f32 *, 8) = M2C_FIELD(temp_a0_2, f32 *, 4);
                        M2C_FIELD(boneState, f32 *, 0xC) = M2C_FIELD(temp_a0_2, f32 *, 8);
                        M2C_FIELD(boneState, f32 *, 0x10) = M2C_FIELD(temp_a0_2, f32 *, 0xC);
                        M2C_FIELD(boneState, f32 *, 0x14) = M2C_FIELD(temp_a0_2, f32 *, 0x10);
                        M2C_FIELD(boneState, f32 *, 0x18) = M2C_FIELD(temp_a0_2, f32 *, 0x14);
                        M2C_FIELD(boneState, f32 *, 0x1C) = M2C_FIELD(temp_a0_2, f32 *, 0x18);
                        M2C_FIELD(boneState, f32 *, 0x20) = M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                        quatToMatrix(boneState + 8, boneState + 0x24);
                        M2C_FIELD(boneState, f32 *, 0x54) = M2C_FIELD(boneState, f32 *, 0x18);
                        M2C_FIELD(boneState, f32 *, 0x58) = M2C_FIELD(boneState, f32 *, 0x1C);
                        M2C_FIELD(boneState, f32 *, 0x5C) = M2C_FIELD(boneState, f32 *, 0x20);
                    } else {
                        keyA = temp_a0_2;
                        keyB = keyA + 0x20;
                        blendT = (f32) (((u8) keyCount - M2C_FIELD(boneState, u16 *, 2)) - 1) / (f32) (u8) keyCount;
                        blendInv = 1.0f - blendT;
                        if (interpMode == 0xC0) {
                            quatSlerp(keyA + 4, keyA + 0x24, blendT, boneState + 8);
                        } else {
                            quatLerpShortPath(keyA + 4, keyA + 0x24, blendT, boneState + 8);
                        }
                        M2C_FIELD(boneState, f32 *, 0x18) = (M2C_FIELD(keyA, f32 *, 0x14) * blendInv) + (M2C_FIELD(keyB, f32 *, 0x14) * blendT);
                        M2C_FIELD(boneState, f32 *, 0x1C) = (M2C_FIELD(keyA, f32 *, 0x18) * blendInv) + (M2C_FIELD(keyB, f32 *, 0x18) * blendT);
                        M2C_FIELD(boneState, f32 *, 0x20) = (M2C_FIELD(keyA, f32 *, 0x1C) * blendInv) + (M2C_FIELD(keyB, f32 *, 0x1C) * blendT);
                        quatToMatrix(boneState + 8, boneState + 0x24);
                        M2C_FIELD(boneState, f32 *, 0x54) = M2C_FIELD(boneState, f32 *, 0x18);
                        M2C_FIELD(boneState, f32 *, 0x58) = M2C_FIELD(boneState, f32 *, 0x1C);
                        M2C_FIELD(boneState, f32 *, 0x5C) = M2C_FIELD(boneState, f32 *, 0x20);
                    }
                } else {
                    keyFrame = M2C_FIELD(boneState, u16 *, 2);
                    if (keyFrame == 0) {
                        M2C_FIELD(boneState, f32 *, 8) = M2C_FIELD(temp_a0_2, f32 *, 4);
                        M2C_FIELD(boneState, f32 *, 0xC) = M2C_FIELD(temp_a0_2, f32 *, 8);
                        M2C_FIELD(boneState, f32 *, 0x10) = M2C_FIELD(temp_a0_2, f32 *, 0xC);
                        M2C_FIELD(boneState, f32 *, 0x14) = M2C_FIELD(temp_a0_2, f32 *, 0x10);
                        M2C_FIELD(boneState, f32 *, 0x18) = M2C_FIELD(temp_a0_2, f32 *, 0x14);
                        M2C_FIELD(boneState, f32 *, 0x1C) = M2C_FIELD(temp_a0_2, f32 *, 0x18);
                        M2C_FIELD(boneState, f32 *, 0x20) = M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                        quatToMatrix(boneState + 8, boneState + 0x24);
                        M2C_FIELD(boneState, f32 *, 0x54) = M2C_FIELD(boneState, f32 *, 0x18);
                        M2C_FIELD(boneState, f32 *, 0x58) = M2C_FIELD(boneState, f32 *, 0x1C);
                        M2C_FIELD(boneState, f32 *, 0x5C) = M2C_FIELD(boneState, f32 *, 0x20);
                    } else {
                        keyA = temp_a0_2;
                        keyB = keyA + 0x20;
                        blendT = (f32) keyFrame / (f32) (s32) keyCount;
                        blendInv = 1.0f - blendT;
                        if (interpMode == 0xC0) {
                            quatSlerp(keyA + 4, keyA + 0x24, blendT, boneState + 8);
                        } else {
                            quatLerpShortPath(keyA + 4, keyA + 0x24, blendT, boneState + 8);
                        }
                        M2C_FIELD(boneState, f32 *, 0x18) = (M2C_FIELD(keyA, f32 *, 0x14) * blendInv) + (M2C_FIELD(keyB, f32 *, 0x14) * blendT);
                        M2C_FIELD(boneState, f32 *, 0x1C) = (M2C_FIELD(keyA, f32 *, 0x18) * blendInv) + (M2C_FIELD(keyB, f32 *, 0x18) * blendT);
                        M2C_FIELD(boneState, f32 *, 0x20) = (M2C_FIELD(keyA, f32 *, 0x1C) * blendInv) + (M2C_FIELD(keyB, f32 *, 0x1C) * blendT);
                        quatToMatrix(boneState + 8, boneState + 0x24);
                        M2C_FIELD(boneState, f32 *, 0x54) = M2C_FIELD(boneState, f32 *, 0x18);
                        M2C_FIELD(boneState, f32 *, 0x58) = M2C_FIELD(boneState, f32 *, 0x1C);
                        M2C_FIELD(boneState, f32 *, 0x5C) = M2C_FIELD(boneState, f32 *, 0x20);
                    }
                }
                M2C_FIELD(boneState, u16 *, 2)++;
                if ((u32) M2C_FIELD(boneState, u16 *, 2) >= keyCount) {
                    M2C_FIELD(boneState, u16 *, 2) = 0U;
                    M2C_FIELD(boneState, u16 *, 0) += direction;
                }
            }
        }
        M2C_FIELD(animPlayer, s16 *, 6) = M2C_FIELD(animPlayer, s16 *, 4);
        M2C_FIELD(animPlayer, s16 *, 4) += direction;
        updateBoneWorldMtx(M2C_FIELD(M2C_FIELD(animPlayer, void **, 8), void **, 4), (u8 *)animPlayer + 0x14, boneMtx);
        return 1;
    }
    return 1;
}

