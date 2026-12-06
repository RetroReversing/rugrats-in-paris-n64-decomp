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

M2C_UNK waitFrames(s32);                         /* extern */

/* Waits for frames frames, returning early once the sprite's 0x401 flag bits are set. A negative count waits until that flag is set. The first wait is in chunk-frame steps. Frames are checked one at a time after the first chunk. */ void func_800075C8(void *sprite, s32 frames, u32 chunk, s32 useAltFlagWord) {
    s32 remaining;
    s32 flags;
    u32 unsignedFrames;

    remaining = frames;
    if (remaining >= 0) {
        unsignedFrames = (u32) remaining;
        if (unsignedFrames < chunk) {
            waitFrames(remaining);
            return;
        }
        waitFrames((s32) chunk);
        remaining -= chunk;
        if (remaining != 0) {
            goto block_4;
        }
    } else {
block_4:
do {
        waitFrames(1);
        if (!(useAltFlagWord & 0xFFFF)) {
            flags = M2C_FIELD(sprite, s32 *, 0xC) & 0x401;
        } else {
            flags = M2C_FIELD(sprite, s32 *, 4) & 0x401;
        }
        if (!(flags == 0))
      break;

            remaining -= remaining > 0;
            } while (remaining != 0);
    }
}

