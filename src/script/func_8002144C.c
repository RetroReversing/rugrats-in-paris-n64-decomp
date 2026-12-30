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

M2C_UNK releaseSlotHandle(void *, s32);                 /* extern */
M2C_UNK freeSubObjectBuffers(s32);                         /* extern */
s32 decSubObjectRefCount(s32);                             /* extern */

/* Clears owner's visibility bit on entry, then drops this owner's reference on each child; when a child's count hits zero it unlinks it, and frees the child object if the object's flag bit 0 is set and its refcount is gone. */ void func_8002144C(s32 *obj, void *owner, void *entry) {
    s32 tableBase;
    s32 childObj;
    s32 bit;
    s32 i;
    void *child;
    void *counterPtr;

    i = 0;
    M2C_FIELD(entry, s32 *, 0) = (s32) (M2C_FIELD(entry, s32 *, 0) & ~(1 << M2C_FIELD(owner, s32 *, 0x10)));
    if (M2C_FIELD(entry, u16 *, 0x2C) != 0) {
        do {
            child = *(s32 *)(((i & 0xFFFF) * 4) + M2C_FIELD(entry, s32 *, 0x30));
            tableBase = M2C_FIELD(child, s32 *, 0xC);
            counterPtr = tableBase + M2C_FIELD(owner, s32 *, 0x10);
            M2C_FIELD(counterPtr, u8 *, 0x38) = (u8) (M2C_FIELD(counterPtr, u8 *, 0x38) - 1);
            bit = M2C_FIELD(owner, s32 *, 0x10);
            if (M2C_FIELD((tableBase + bit), u8 *, 0x38) == 0) {
                releaseSlotHandle(owner, M2C_FIELD(((bit * 4) + tableBase), s32 *, 0x30));
                if (*obj & 1) {
                    childObj = M2C_FIELD(child, s32 *, 4);
                    if (decSubObjectRefCount(childObj) == 0) {
                        freeSubObjectBuffers(childObj);
                    }
                }
            }
            i += 1;
        } while ((u32) (i & 0xFFFF) < (u16) M2C_FIELD(entry, u16 *, 0x2C));
    }
}

