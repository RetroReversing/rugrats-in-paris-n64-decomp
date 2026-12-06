#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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

M2C_UNK setSpriteLayer(void *, s32);                         /* extern */
extern f32 gBackdropDepth;

typedef struct {
    char pad0[0x120];
    f32 depth;
    char pad124[0x8];
    f32 spin;
    char pad130[0x20];
    u8 alpha;
    char pad151[0x7];
    u16 flags;
} SpriteFall;

/* Moves a sprite down by 24 units per frame, spinning it; once it reaches the backdrop depth it lands, clears its spin and flags, and updates its layer. */
void func_80015434(void *arg0) {
    f32 layerDepth;
    u16 layer;

    ((SpriteFall *) arg0)->depth = (f32) (((SpriteFall *) arg0)->depth - 24.0f);
    ((SpriteFall *) arg0)->alpha = (u8) (((SpriteFall *) arg0)->alpha + 4);
    ((SpriteFall *) arg0)->spin = (f32) (((SpriteFall *) arg0)->spin + 0.1919862f);
    if (((SpriteFall *) arg0)->depth <= gBackdropDepth) {
        ((SpriteFall *) arg0)->depth = (f32) gBackdropDepth;
        ((SpriteFall *) arg0)->alpha = 0x80U;
        ((SpriteFall *) arg0)->spin = 0.0f;
        ((SpriteFall *) arg0)->flags = (u16) (((SpriteFall *) arg0)->flags & 0xFFF8);
    }
    layerDepth = ((SpriteFall *) arg0)->depth;
    layer = (u32)layerDepth;
    setSpriteLayer(arg0, layer & 0xFFFF);
}
