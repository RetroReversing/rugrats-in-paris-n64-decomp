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

/* Same as readVec3FromStream, but writes the three floats at offset 0xC of owner's +4 pointer instead of offset 0. */ s32 func_8001E8F8(void *owner, void **stream) {
    void *streamPtr;
    void *streamPtr2;

    M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 4), f32 *, 0xC) = (f32) M2C_FIELD(*stream, f32 *, 0);
    streamPtr = *stream;
    *stream = streamPtr + 4;
    M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 4), f32 *, 0x10) = (f32) M2C_FIELD(streamPtr, f32 *, 4);
    streamPtr2 = *stream;
    *stream = streamPtr2 + 4;
    M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 4), f32 *, 0x14) = (f32) M2C_FIELD(streamPtr2, f32 *, 4);
    *stream += 4;
    return 0;
}

