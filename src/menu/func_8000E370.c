#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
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

M2C_UNK setSpriteSlot(s32 *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

/* Counts the non-zero entries in a zero-terminated sprite list and sets a slot for each one. */ void func_8000E370(void * spriteList_in, u16 slotValue_in) {
    s32 * spriteList;
    s32 slotValue;
    s32 *cursor;
    s32 var_v0;
    u32 index;
    u32 count;
    spriteList = spriteList_in;
    slotValue = slotValue_in;

    count = 0;
    if (*spriteList != 0) {
        cursor = spriteList;
        do {
            cursor += 4;
            count += 1;
        } while (*cursor != 0);
    }
    
    for (index = 0; index < count; index += 1) {

            setSpriteSlot(spriteList, 0, 4, slotValue & 0xFFFF, (index & 0xFFFF), count & 0xFFFF);
}
}
#else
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

M2C_UNK setSpriteSlot(s32 *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

/* Counts the non-zero entries in a zero-terminated sprite list and sets a slot for each one. */ void func_8000E370(s32 * spriteList_in, s32 slotValue_in) {
    s32 * spriteList;
    s32 slotValue;
    s32 *cursor;
    s32 var_v0;
    u32 index;
    u32 count;
    spriteList = spriteList_in;
    slotValue = slotValue_in;

    count = 0;
    if (*spriteList != 0) {
        cursor = spriteList;
        do {
            cursor += 4;
            count += 1;
        } while (*cursor != 0);
    }
    
    for (index = 0; index < count; index += 1) {

            setSpriteSlot(spriteList, 0, 4, slotValue & 0xFFFF, (index & 0xFFFF), count & 0xFFFF);
}
}
#endif
