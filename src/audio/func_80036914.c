#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80236744 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceLoopPosition in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

f64 truncToU32Float();
extern f64 sFixed16ToFrameScale;
extern f64 sF64TwoPow32LoopWrap;
extern f64 sF64TwoPow32LoopEnd;
extern f64 sF64TwoPow32LoopLenWrap;
extern f64 sF64TwoPow32LoopLenCWrap;
extern f64 sF64TwoPow32StartWrap;
extern f64 sF64TwoPow32EndWrap;
extern f64 sF64TwoPow32LastFrameWrap;

/* Advances a looping animation position by speed * frames, wrapping inside the loop range or clamping at the last frame. */ /* Advances a looping position by speed*frames, wrapping in the loop range or clamping at the end. */ void func_80036914(void *anim, s32 frameDelta) {
    register f64 nextPos2;
    f64 advance;
    f64 curPos;
    f64 wrapCount;
    s32 endFrame;
    f64 loopEndF64;
    f64 loopEndFloat;
    f64 loopLengthF;
    register f64 loopLengthCF;
    f64 startFrameF;
    f64 endFrameF;
    f64 lastFrameIdxF;
    s32 frames;
    s32 loopEndFrame;
    s32 loopEndFrameB;
    s32 loopLengthC;
    s32 startFrame;
    f64 nextPos;
    s32 lastFrameIdx;
    s32 loopLength;
    s32 loopLengthB;

    loopLength = (*(s32 *)((char *)(anim) + 0x38));
    frames = frameDelta & 0xFFFF;
    advance = (f64) ((*(u16 *)((char *)(anim) + 4)) * frames) * sFixed16ToFrameScale;
    if ((loopLength) && (((*(u8 *)((char *)(anim) + 1)) != 0) || ((*(s32 *)((char *)(anim) + 0x3C)) == 0))) {
        loopEndFrame = (*(s32 *)((char *)(anim) + 0x34)) + loopLength;
        loopEndF64 = (f64) loopEndFrame;
        if (loopEndFrame < 0) {
            loopEndF64 += sF64TwoPow32LoopWrap;
        }
        if (truncToU32Float(*(f64 *)((char *)anim + 8)) <= loopEndF64) {
            loopLengthB = (*(s32 *)((char *)(anim) + 0x38));
            loopEndFrameB = (*(s32 *)((char *)(anim) + 0x34)); loopEndFrameB += loopLengthB;
            loopEndFloat = (f64) loopEndFrameB;
            if (0 > loopEndFrameB) {
                loopEndFloat += sF64TwoPow32LoopEnd;
            }
            curPos = (*(f64 *)((char *)(anim) + 8));
            nextPos = curPos + advance;
            if (nextPos < loopEndFloat) {
                (*(f64 *)((char *)(anim) + 8)) = nextPos;
                return;
            } else {
                loopLengthF = (f64) loopLengthB;
                advance = advance - (loopEndFloat - curPos);
                if (loopLengthB < 0) {
                    loopLengthF += sF64TwoPow32LoopLenWrap;
                }
                wrapCount = truncToU32Float(advance / loopLengthF);
                loopLengthC = (*(s32 *)((char *)(anim) + 0x38));
                loopLengthCF = (f64) (s32)loopLengthC;
                if (0 > loopLengthC) {
                    loopLengthCF += sF64TwoPow32LoopLenCWrap;
                }
                advance -= wrapCount * loopLengthCF;
                startFrame = (*(s32 *)((char *)(anim) + 0x34));
                startFrameF = (f64) startFrame;
                if (startFrame < 0) {
                    startFrameF += sF64TwoPow32StartWrap;
                }
                (*(f64 *)((char *)(anim) + 8)) = (f64) (startFrameF + advance);
                return;
            }
        }
        goto block_19;
    }
block_19:
    endFrame = (*(s32 *)((char *)(anim) + 0x30));
    endFrameF = (f64) endFrame;
    nextPos2 = (*(f64 *)((char *)(anim) + 8)) + advance;
    if (0 > endFrame) {
        endFrameF += sF64TwoPow32EndWrap;
    }
    lastFrameIdx = endFrame - 1;
    if (nextPos2 >= endFrameF) {
        lastFrameIdxF = (f64) lastFrameIdx;
        if (0 > lastFrameIdx) {
            lastFrameIdxF += sF64TwoPow32LastFrameWrap;
        }
        (*(f64 *)((char *)(anim) + 8)) = lastFrameIdxF;
        return;
    }
    (*(f64 *)((char *)(anim) + 8)) = nextPos2;
}



