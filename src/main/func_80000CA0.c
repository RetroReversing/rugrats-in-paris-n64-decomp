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

s32 readPackedAssetEntry(s32);                        /* extern */

/* Reads one (id, size) record from the stream at *cursor and fills in the next entry of the loader's pool; a zero size ends the list. */ s32 func_80000CA0(void *loader, void **cursor) {
    s32 rawId;
    s32 temp_a2;
    s32 size;
    void *entry;
    void *rec;

    rec = *cursor;
    rawId = *(s32 *)rec;
    *cursor = rec + 4;
    size = M2C_FIELD(rec, s32 *, 4);
    *cursor = rec + 8;
    if (size == 0) {
        return 0;
    }
    rawId = rawId & 0xFFFFF;
    entry = M2C_FIELD(M2C_FIELD(loader, M2C_UNK **, 4), M2C_UNK **, 0x10);
    M2C_FIELD(entry, s32 *, 0x10) = readPackedAssetEntry(rawId | ((M2C_FIELD(loader, s32 *, 0x24) << 0x14) & 0xF00000));
    M2C_FIELD(entry, s16 *, 4) = 0;
    M2C_FIELD(entry, s16 *, 2) = (s16) size;
    M2C_FIELD(entry, u16 *, 0) = (u16) (M2C_FIELD(entry, u16 *, 0) | 2);
    return 0;
}

