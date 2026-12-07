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

float cosRad(float); /* matched callee */
float sinRad(float); /* matched callee */
extern s16 gPlayerInputActive;
extern s16 gLinkedOnGround;

/* Per-frame launch motion handler: sets horizontal velocity from the heading, applies gravity while airborne, and tracks player input near the end of the launch. */ s32 updateLaunchVelocity(void *actor, s32 *vertVel) {
    f32 sinSpeed;
    u16 phase;

    phase = M2C_FIELD(M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 4), M2C_UNK **, 0x10), u16 *, 6);
    M2C_FIELD(actor, s32 *, 0x20) = 0;
    if ((s16) phase < 2) {
        M2C_FIELD(actor, f32 *, 0xA0) = (f32) (cosRad(M2C_FIELD(actor, f32 *, 0x78)) * 896.0f);
        sinSpeed = sinRad(M2C_FIELD(actor, f32 *, 0x78)) * 896.0f;
        M2C_FIELD(actor, f32 *, 0xA4) = 1024.0f;
        M2C_FIELD(actor, f32 *, 0xA8) = sinSpeed;
    } else {
        if ((s16) phase < 0xE) {
            if (gLinkedOnGround == 0) {
                *vertVel -= 8;
                return 1;
            }
        }
        if ((s16) phase >= 0xD) {
            if (gPlayerInputActive != 0) {
                M2C_FIELD(actor, s32 *, 0x20) = 1;
            } else {
                M2C_FIELD(actor, f32 *, 0xA0) = 0.0f;
                M2C_FIELD(actor, f32 *, 0xA8) = 0.0f;
                M2C_FIELD(actor, s32 *, 0x20) = 0;
            }
        }
    }
    return 0;
}
