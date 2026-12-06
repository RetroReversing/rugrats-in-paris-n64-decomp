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

void retainChildRecord(void *); /* matched callee */
M2C_UNK linkEntryRecord(void *, void *, s32);         /* extern */
s32 allocEntryRecord(void *);                          /* extern */
M2C_UNK buildRenderDisplayList(void *, s32, s32);            /* extern */

/* Default enter handler: sets the owner's visibility bit on the entry, then links and retains each of its child records for this owner. */ void func_8002131C(void *list, void *owner, void *entry) {
    s32 slot;
    s32 i;
    void *child;
    void *childHandle;
    void *slotUsers;

    i = 0;
    M2C_FIELD(entry, s32 *, 0) = (s32) (M2C_FIELD(entry, s32 *, 0) | (1 << M2C_FIELD(owner, s32 *, 0x10)));
    if (M2C_FIELD(entry, u16 *, 0x2C) != 0) {
        do {
            child = *(s32 *)(((i & 0xFFFF) * 4) + M2C_FIELD(entry, s32 *, 0x30));
            childHandle = M2C_FIELD(child, M2C_UNK **, 4);
            if (M2C_FIELD(list, s32 *, 0) & 1) {
                buildRenderDisplayList(childHandle, M2C_FIELD(list, s32 *, 0x24), M2C_FIELD(list, s32 *, 0x28));
            }
            if (M2C_FIELD(child, s32 *, 0xC) == 0) {
                M2C_FIELD(child, s32 *, 0xC) = allocEntryRecord(child);
            }
            slot = M2C_FIELD(child, s32 *, 0xC);
            if (M2C_FIELD((slot + M2C_FIELD(owner, s32 *, 0x10)), u8 *, 0x38) == 0) {
                linkEntryRecord(owner, entry, slot);
                if (M2C_FIELD(list, s32 *, 0) & 1) {
                    retainChildRecord(childHandle);
                }
            }
            slotUsers = slot + M2C_FIELD(owner, s32 *, 0x10);
            M2C_FIELD(slotUsers, u8 *, 0x38) = (u8) (M2C_FIELD(slotUsers, u8 *, 0x38) + 1);
            i += 1;
        } while ((u32) (i & 0xFFFF) < (u16) M2C_FIELD(entry, u16 *, 0x2C));
    }
}

