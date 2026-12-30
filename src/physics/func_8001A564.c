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

/* Returns the first object slot (stride 0x18, starting at offset 0xB8) whose word at +4 is zero, or NULL if all 8 are in use. */ void *func_8001A564(void *objBase) {
    s32 slotIndex;
    s32 slotOffset;
    void *slotPtr;

    slotIndex = 0;
    slotOffset = 0xB8;
    slotPtr = objBase;
loop_1:
    if (M2C_FIELD(slotPtr, s32 *, 0xBC) != 0) {
        slotOffset += 0x18;
        slotIndex += 1;
        slotPtr += 0x18;
        if (slotIndex >= 8) {
            return NULL;
        }
        goto loop_1;
    }
    return objBase + slotOffset;
}

