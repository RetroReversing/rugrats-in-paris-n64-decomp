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

/* Returns 1 when the list's tracked position lies inside the entry's bounding box, 0 otherwise. */ s32 func_800219FC(void *list, void *entry) {
    f32 px;
    f32 pz;
    f32 py;
    s32 visible;
    void *pos;

    pos = M2C_FIELD(M2C_FIELD(list, M2C_UNK **, 0x14), M2C_UNK **, 4);
    px = M2C_FIELD(pos, f32 *, 0);
    if (M2C_FIELD(entry, f32 *, 0x20) < px) {
        return 0;
    }
    if (px < M2C_FIELD(entry, f32 *, 0x14)) {
        return 0;
    }
    pz = M2C_FIELD(pos, f32 *, 8);
    if (M2C_FIELD(entry, f32 *, 0x28) < pz) {
        return 0;
    }
    if (pz < M2C_FIELD(entry, f32 *, 0x1C)) {
        return 0;
    }
    py = M2C_FIELD(pos, f32 *, 4);
    if (M2C_FIELD(entry, f32 *, 0x24) < py) {
        return 0;
    }
    visible = 0;
    if (!(py < M2C_FIELD(entry, f32 *, 0x18))) {
        visible = 1;
    }
    return visible;
}

