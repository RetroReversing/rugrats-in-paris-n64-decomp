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

s32 queueLookAtViewEvent(s32, s32); /* matched callee */
s32 initDebrisOwnerEntry(void *, s32); /* matched callee */
extern u8 gDebrisOwner[];
extern M2C_UNK gDebrisSlotOwnerHandle;
extern M2C_UNK gEffectOrigin;
extern M2C_UNK gDebrisSlotPosX;
extern M2C_UNK gDebrisSlotPosY;
extern M2C_UNK gDebrisSlotPosZ;
extern M2C_UNK gDebrisSlotHandles;
extern M2C_UNK gWobbleObj;

/* Initializes debris slot slot: stores its position, links it to the effect origin and object record, and sets up its owner entry. */ void func_8000B54C(s32 slot, s32 x, s32 y, s32 z) {
    s32 slotOff;
    s32 ownerOff;
    s32 objOff;
    s32 objStride;

    objStride = slot * 0x6C;
    objOff = objStride;
    slotOff = slot * 0x28;
    *(s32 *)((u8 *)&gDebrisSlotPosX + slotOff) = x;
    *(s32 *)((u8 *)&gDebrisSlotPosY + slotOff) = y;
    *(s32 *)((u8 *)&gDebrisSlotPosZ + slotOff) = z;
    *(s32 *)((u8 *)&gWobbleObj + objOff) = slotOff + (u8 *)&gEffectOrigin;
    *(s32 *)((u8 *)&gDebrisSlotHandles + slotOff) = queueLookAtViewEvent((s32) (objOff + (u8 *)&gWobbleObj), slot);
    ownerOff = slot * 0x18;
    *(s32 *)((u8 *)&gDebrisSlotOwnerHandle + ownerOff) = initDebrisOwnerEntry(ownerOff + gDebrisOwner, slot);
}

