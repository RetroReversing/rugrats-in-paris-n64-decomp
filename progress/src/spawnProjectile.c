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

s32 allocZeroedChunk(void); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
/* Spawns a projectile from the shooter's position and heading: it sets its type, its ±102.4 × ±76.8 × ±51.2 hit box, and its start position offset along the weapon's aim. */ s32 spawnProjectile(void *weapon, void *shooter, s32 projType) {
    f32 posZ;
    s32 proj;

    proj = allocZeroedChunk();
    M2C_FIELD(proj, M2C_UNK **, 4) = newModelInstance(NULL, 0, 0, 0);
    M2C_FIELD(proj, s16 *, 0x34) = 0;
    M2C_FIELD(proj, s32 *, 0x194) = 4;
    M2C_FIELD(proj, s32 *, 0x198) = projType;
    M2C_FIELD(proj, s32 *, 0x19C) = 0;
    M2C_FIELD(proj, f32 *, 0x1A8) = -102.4f;
    M2C_FIELD(proj, f32 *, 0x1AC) = -76.8f;
    M2C_FIELD(proj, f32 *, 0x1B0) = -51.2f;
    M2C_FIELD(proj, f32 *, 0x1B4) = 102.4f;
    M2C_FIELD(proj, f32 *, 0x1B8) = 76.8f;
    M2C_FIELD(proj, f32 *, 0x1BC) = 51.2f;
    M2C_FIELD(proj, f32 *, 0x68) = (f32) (M2C_FIELD(shooter, f32 *, 0x68) + (M2C_FIELD(weapon, f32 *, 0x48) * cosRad(M2C_FIELD(shooter, f32 *, 0x78) + M2C_FIELD(weapon, f32 *, 0x44))));
    M2C_FIELD(proj, f32 *, 0x6C) = (f32) (M2C_FIELD(shooter, f32 *, 0x6C) + M2C_FIELD(weapon, f32 *, 0x54));
    posZ = M2C_FIELD(shooter, f32 *, 0x70) + (M2C_FIELD(weapon, f32 *, 0x48) * sinRad(M2C_FIELD(shooter, f32 *, 0x78) + M2C_FIELD(weapon, f32 *, 0x44)));
    M2C_FIELD(proj, s32 *, 0x74) = 0;
    M2C_FIELD(proj, f32 *, 0x70) = posZ;
    M2C_FIELD(proj, f32 *, 0x78) = (f32) M2C_FIELD(shooter, f32 *, 0x78);
    M2C_FIELD(proj, s32 *, 0x7C) = 0;
    return proj;
}
