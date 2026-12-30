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

M2C_UNK queueCallbackEvent(s32, M2C_UNK *, void *);      /* extern */
extern M2C_UNK updateObjectQueue;

/* Sets up a debris owner entry for slot (clears its fields, stores the slot index) and queues updateObjectQueue for it. */ void func_80020EB4(void *owner, s32 slot) {
    s32 queueKey;
    s32 queueFlags;
    M2C_FIELD(owner, s32 *, 0x10) = slot;
    M2C_FIELD(owner, s32 *, 4) = 0;
    M2C_FIELD(owner, s32 *, 8) = 0;
    M2C_FIELD(owner, s32 *, 0xC) = 0;
    queueFlags = 0x200;
    queueKey = (slot << 0x10) + queueFlags + 0x10000;
    queueCallbackEvent(queueKey, &updateObjectQueue, owner);
}

