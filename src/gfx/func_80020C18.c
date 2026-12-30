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

f32 vec3DistanceBetween(s32, void *);                     /* extern */
extern void *gLightList;

/* Walks gLightList; for each enabled light (flag 2) within its radius, blends the returned level from outerLevel (outside) down to innerLevel (inside the inner radius). */ s32 func_80020C18(s32 pos, s32 innerLevel, s32 outerLevel) {
  s32 level;
    f32 innerRadius;
    f32 outerRadius;
    f32 dist;
    s32 levelRange;
    s32 result;
    void *light;
    void *node;
  level = innerLevel;

    node = gLightList;
    result = outerLevel;
    if (node != NULL) {
        levelRange = (result & 0xFF) - (level & 0xFF);
        do {
            light = M2C_FIELD(node, M2C_UNK **, 4);
            if (M2C_FIELD(light, s32 *, 0) & 2) {
                dist = vec3DistanceBetween(pos, light + 4);
                outerRadius = M2C_FIELD(light, f32 *, 0x10);
                if (!(outerRadius < dist)) {
                    innerRadius = M2C_FIELD(light, f32 *, 0x14);
                    result = level;
                    if (!(dist <= innerRadius)) {
                        { s32 decomp_conversion;
 decomp_conversion = (s32) (((dist - innerRadius) / (outerRadius - innerRadius)) * (f32) levelRange);
 result = decomp_conversion;
 }
                    }
                }
            }
            node = M2C_FIELD(node, M2C_UNK **, 0);
        } while (node != NULL);
    }
    return result & 0xFF;
}

