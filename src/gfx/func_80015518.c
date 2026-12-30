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

M2C_UNK setSpriteLayer(void *, s32);                         /* extern */
extern f32 gBackdropDepth;

typedef struct {
    char pad0[0x120];
    f32 m120;
    char pad124[0x2C];
    u8 m150;
    char pad151[0x7];
    u16 m158;
} Rec_func_80015518_arg0;

/* Fades a backdrop sprite in and moves it toward gBackdropDepth; once it arrives it snaps to full alpha and is drawn on that layer. */ void func_80015518(void *sprite) {
  s32 nextAlpha;
  void * arg0;
    f32 layerDepth;
    u16 layer;

    nextAlpha = (((Rec_func_80015518_arg0 *) sprite)->m150) + 4;
    (((Rec_func_80015518_arg0 *) sprite)->m150) = (u8) nextAlpha;
    (((Rec_func_80015518_arg0 *) sprite)->m120) = (f32) ((((Rec_func_80015518_arg0 *) sprite)->m120) - 24.0f);
  arg0 = sprite;
  sprite = 0;
    if ((((Rec_func_80015518_arg0 *) arg0)->m120) <= gBackdropDepth) {
        (((Rec_func_80015518_arg0 *) arg0)->m120) = (f32) gBackdropDepth;
        (((Rec_func_80015518_arg0 *) arg0)->m150) = 0x80U;
        (((Rec_func_80015518_arg0 *) arg0)->m158) = (u16) ((((Rec_func_80015518_arg0 *) arg0)->m158) & 0xFFF8);
    }
    layerDepth = (((Rec_func_80015518_arg0 *) arg0)->m120);
    layer = (u32)layerDepth;
    setSpriteLayer(arg0, layer & 0xFFFF);
}

