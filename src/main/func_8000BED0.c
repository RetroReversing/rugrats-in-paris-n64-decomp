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

M2C_UNK releaseNodeSlot(void *);                      /* extern */
M2C_UNK releaseSlotHandle(M2C_UNK *, s32);              /* extern */
M2C_UNK heapFree(void *);                      /* extern */
s32 getDebrisHandle(s32, s32);                        /* extern */
extern M2C_UNK gDebrisOwner;

/* Releases the two debris slots owned by a debris object, then frees its node slot and the object itself. */ void func_8000BED0(void *debris) {
    M2C_UNK *slot;
    s32 handle;
    s32 i;

    if (M2C_FIELD(M2C_FIELD(debris, M2C_UNK **, 4), s32 *, 0xC) != 0) {
        i = 0;
        slot = &gDebrisOwner;
        do {
            handle = getDebrisHandle(M2C_FIELD(M2C_FIELD(debris, M2C_UNK **, 4), s32 *, 0xC), i);
            if (handle != 0) {
                releaseSlotHandle(slot, handle);
            }
            i += 1;
            slot += 6;
        } while (i < 2);
    }
    releaseNodeSlot(M2C_FIELD(debris, M2C_UNK **, 4));
    heapFree(debris);
}

