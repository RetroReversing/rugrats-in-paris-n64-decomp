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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
s32 randomRange(s32, s32);                /* extern */
extern s32 gEffectSpriteDescTable;
extern f64 gSparkFanVelocityScale;
extern f64 gSparkSpinDegToRad;
extern s32 gMenuStateBlock;

/* Spawns a fan of short-lived sparks at origin, spread across a half circle around baseAngle, each with random size, speed and spin. */ void func_80005798(void *origin, f32 baseAngle, s32 count) {
  f32 dirAngle;
  f32 sinDir;
  f32 cosDir;
  f32 sparkSize;
  f32 velY;
  f32 spreadSpeed;
  f64 rangeScale;
  f64 spin;
  s32 i;
  u16 temp_a2;
  void *spark;
  if ((gMenuStateBlock & 4))
  {
    dirAngle = baseAngle + 1.5707963f;
    i = 0;
    cosDir = cosRad(dirAngle);
    (void) 0;
    sinDir = sinRad(dirAngle);
    if (((u16) count) != 0)
    {
      do
      {
        spark = spawnEffectObject(0x1FF, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
        (*(s32 **)((s8 *)spark + 0xA0)) = &gEffectSpriteDescTable;
        sparkSize = (f32) randomRange(0x44C, 0x514) / 100.0f;
        rangeScale = 256.0;
        (*(f32 *)((s8 *)spark + 0xE4)) = sparkSize;
        (*(f32 *)((s8 *)spark + 0xE0)) = sparkSize;
        (*(f32 *)((s8 *)spark + 0xA4)) = (f32) (*(f32 *)((s8 *)origin + 0));
        (*(f32 *)((s8 *)spark + 0xA8)) = (f32) (*(f32 *)((s8 *)origin + 4));
        (*(f32 *)((s8 *)spark + 0xAC)) = (f32) (*(f32 *)((s8 *)origin + 8));
        spreadSpeed = (f32) ((f64) randomRange(0xA, 0x1E) * rangeScale) / 100.0f;
        if ((u32) (i & 0xFFFF) >= (u32) (((u16) count) >> 1))
        {
          spreadSpeed = -spreadSpeed;
        }
        (*(f32 *)((s8 *)spark + 0xF4)) = (f32) (spreadSpeed * cosDir);
        velY = (f32) ((f64) randomRange(0x23, 0x28) * rangeScale) / 100.0f;
        (*(f32 *)((s8 *)spark + 0xFC)) = (f32) (spreadSpeed * sinDir);
        (*(f32 *)((s8 *)spark + 0xF8)) = velY;
        i += 1;
        spin = (f64) randomSymmetric(0xA) * gSparkSpinDegToRad;
        (*(s32 *)((s8 *)spark + 0x10C)) = 0x80606060;
        (*(s16 *)((s8 *)spark + 0x12A)) = 0xA;
        (*(s8 *)((s8 *)spark + 0x11C)) = -0xC;
        (*(f32 *)((s8 *)spark + 0xEC)) = (f32) spin;
      }
      while ((u32) (i & 0xFFFF) < ((u16) count));
    }
  }
}


